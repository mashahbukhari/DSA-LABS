// Name: Syed Muhammad Ali Shah
// CMS ID: 550925
// Section: BSCS-15-D

// Design Explanation:
// Linked List is used to store student records because it can grow dynamically.
// Stack is used to maintain search history because it follows LIFO (Last In First Out).

#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    string name;
    int roll_number;

    Student(string name, int roll_number) {
        this->name = name;
        this->roll_number = roll_number;
    }
};

class StudentNode {
public:
    Student data;
    StudentNode* next;

    StudentNode(Student s) : data(s) {
        next = NULL;
    }
};

class StackNode {
public:
    int data;
    StackNode* next;

    StackNode(int roll_number) {
        data = roll_number;
        next = NULL;
    }
};

class Stack {
private:
    StackNode* top;

public:
    Stack() {
        top = NULL;
    }

    void push(int roll_number) {
        StackNode* n = new StackNode(roll_number);

        n->next = top;
        top = n;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack is empty!" << endl;
            return;
        }

        StackNode* temp = top;

        cout << "Removed Search History: " << temp->data << endl;

        top = top->next;

        delete temp;
    }

    void peek() {
        if (top == NULL) {
            cout << "No Search History" << endl;
            return;
        }

        cout << "Most Recent Search of Student: " << top->data << endl;
    }

    void display() {
        if (top == NULL) {
            cout << "No Search History" << endl;
            return;
        }

        StackNode* temp = top;

        cout << "Student Search History by Roll Number: ";

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    bool isEmpty() {
        return top == NULL;
    }

    ~Stack() {
        while (top != NULL) {
            StackNode* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

Stack s;

class LinkedList {
private:
    StudentNode* head;
    StudentNode* tail;

public:
    LinkedList() {
        head = NULL;
        tail = NULL;
    }

    void insertAtEnd(Student s) {
        StudentNode* n = new StudentNode(s);

        if (head == NULL) {
            head = n;
            tail = n;
            return;
        }

        tail->next = n;
        tail = n;
    }

// Worst-case time complexity of searching a student: O(n)
// Because we may need to traverse the entire linked list.
    void search(int roll_number) {
        StudentNode* temp = head;

        while (temp != NULL) {
            if (temp->data.roll_number == roll_number) {
                cout << "Student found!" << endl;

                s.push(temp->data.roll_number);

                cout << "Name: " << temp->data.name << endl;
                cout << "Roll Number: " << temp->data.roll_number << endl;

                return;
            }

            temp = temp->next;
        }

        cout << "Student not found!" << endl;
    }

    void display() {
        StudentNode* temp = head;

        if (head == NULL) {
            cout << "No Records" << endl;
            return;
        }

        int i = 0;

        cout<<"Displaying Students: "<<endl;
        cout<<"==========================="<<endl;

        while (temp != NULL) {
            cout << "Student " << i + 1 << ":" << endl;
            cout << "Name: " << temp->data.name << endl;
            cout << "Roll Number: " << temp->data.roll_number << endl;
            cout<<"==========================="<<endl;

            temp = temp->next;
            i++;
        }
    }

    bool isEmpty() {
        return head == NULL;
    }

    bool Isduplicate(int roll_number) {
        StudentNode* temp = head;

        while (temp != NULL) {
            if (temp->data.roll_number == roll_number) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    ~LinkedList() {
        while (head != NULL) {
            StudentNode* temp = head;
            head = head->next;
            delete temp;
        }

        tail = NULL;
    }
};

LinkedList l;


// Worst-case time complexity of adding a student: O(n)
// Because we first check for duplicate roll numbers.
void addStudent() {
    string name;
    int roll_number;

    cout << "Enter name: " << endl;
    cin.ignore();
    getline(cin, name);

    cout << "Enter roll number: " << endl;
    cin >> roll_number;

    if (!l.Isduplicate(roll_number)) {
        Student s = Student(name, roll_number);

        l.insertAtEnd(s);

        cout << "Student added successfully!" << endl;
    }
    else {
        cout << "Roll number already exists" << endl;
    }
}

// Worst-case time complexity of searching a student: O(n)
// Because we may need to traverse the entire linked list.
void search_by_roll_number() {
    if (l.isEmpty()) {
        cout << "No records" << endl;
        return;
    }

    int roll_number;

    cout << "Enter Roll number: " << endl;
    cin >> roll_number;

    l.search(roll_number);
}

void display_all_students() {
    l.display();
}

void SearchHistory() {
    cout << "1. Display all Search History" << endl;
    cout << "2. Most Recent Search History" << endl;
    cout << "3. Remove Most Recent Search History" << endl;

    int choice;

    cout << "Enter a choice: " << endl;
    cin >> choice;

    switch (choice) {
        case 1:
            s.display();
            break;

        case 2:
            s.peek();
            break;

        case 3:
            s.pop();
            break;

        default:
            cout << "Invalid Choice returning ..." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\nStudent Help Desk" << endl;
        cout << "1. Add a Student" << endl;
        cout << "2. Search a Student" << endl;
        cout << "3. Display all Students" << endl;
        cout << "4. Search History" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter a choice: " << endl;
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                search_by_roll_number();
                break;

            case 3:
                display_all_students();
                break;

            case 4:
                SearchHistory();
                break;

            case 5:
                cout << "Ending program..." << endl;
                break;

            default:
                cout << "Invalid choice" << endl;
        }

    } while (choice != 5);

    return 0;
}

// DEMONSTRATING ONE OPERATION
//"I have stored five students in my linked list. When I search for roll number 3,
//the program starts from the head and compares each student's roll number. First it checks 1, then 2, and finally 3.
// When it finds a match, it displays the student's information and pushes the roll number into the stack.


// ALTERNATIVE DATA STRUCTURE
//A Binary Search Tree (BST) could also be used to store student records.It allows searching based on roll numbers.
//Searching takes O(log n) on average if the tree is balanced, whereas searching in our linked list takes O(n).