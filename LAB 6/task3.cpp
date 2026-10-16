/*
Name: Muhammad Ali Shah
Section: D
CMS ID: 550925
*/

#include <iostream>
#include <cstring>
using namespace std;

char characters[20];
int top = -1;

void push(char value)
{
    if (top == 19)
    {
        cout << "Stack is full." << endl;
        return;
    }

    top++;
    characters[top] = value;
}

char pop()
{
    if (top == -1)
    {   
        cout<<"Stack is empty"<<endl;
        return '\0';
    }

    return characters[top--];
}

int main()
{
    char word[20];

    cout << "Enter a word: ";
    cin >> word;

    int length = strlen(word);

    if (length > 20)
    {
        cout << "Word length cannot be greater than 20" << endl;
        return 0;
    }

    for (int i = 0; i < length; i++)
    {
        push(word[i]);
    }

    cout << "Reversed word: ";

    while (top != -1)
    {
        cout << pop();
    }

    cout << endl;

    return 0;
}