#include <iostream>
using namespace std;
// Here i have made a stack using array internally according to my lab instructor 
class Stack {
private:
    // Here my array has a fixed value as a stack of plates 
    int arr[5];  
    // and this top will show the index of array as out instrcutor told us in DSA class
    int top;      
public:
    // Here i hvave made a constructor in class attributes 
    Stack() {
// Here initially top is sowing that there is no element in an array showing it is empty 
        top = -1;    
    }
// Suppose array is empty
    bool isEmpty() {
        return top == -1;
    }
// Here suppose it is full
    bool isFull() {
        // As array size is N-1 so last is 4
        return top == 4;   
    }
// here is is showing that we are adding an element in an array but first checking is is empty or not as stack of plates 
    // but it is always adding t element to right of array 
    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow!" << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }
    // here is is showing that we are removing an element in an array but first checking is is empty or not as stack of plates 
    // but it is always removing the element to right of array
    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
        }
        else {
            cout << arr[top] << " popped from stack." << endl;
            top--;
        }
    }
    // here it is only check the top elements but it is not adding or removing anything 
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        else {
            return arr[top];
        }
    }
};
int main() {
    Stack mystack;
    int choice;
    int value;

    do {
        cout << "Stack Menu " << endl;
        cout << "1. Check if Empty" << endl;
        cout << "2. Check if Full" << endl;
        cout << "3. Push" << endl;
        cout << "4. Pop" << endl;
        cout << "5. Peek (Viewing)" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            if (mystack.isEmpty())
                cout << "Stack is empty." << endl;
            else
                cout << "Stack is non-empty." << endl;
            break;
        case 2:
            if (mystack.isFull())
                cout << "Stack is full." << endl;
            else
                cout << "Stack is NOT full." << endl;
            break;

        case 3:
            cout << "Enter value to push: ";
            cin >> value;
            mystack.push(value);
            break;

        case 4:
            mystack.pop();
            break;

        case 5:
            cout << "Top element: " << mystack.peek() << endl;
            break;

        case 6:
            cout << "Exit" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }
        cout << endl;
        // here i use while loop so that my each function LIFO will perform one after other simultanuously 
    } while (choice != 6);
    return 0;
}
