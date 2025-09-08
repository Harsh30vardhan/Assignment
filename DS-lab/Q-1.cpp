#include <iostream>
using namespace std;
#define SIZE 5
class Queue {
    int arr[SIZE];
    int front, rear;

public:
    Queue():front(-1),rear(-1){}

    void enqueue(int value){
        if (isFull()){
            cout<<"Queue Overflow! Cannot insert "<<value<<".\n";
            return;
        }
        if (front==-1) front =0;
        rear=(rear + 1) %SIZE;
        arr[rear]=value;
        cout<<"Inserted"<<value<<"into the queue.\n";
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue Underflow! Cannot dequeue.\n";
            return;
        }
        cout<<"Removed"<<arr[front]<<"from the queue.\n";
        if(front == rear) {
            front=rear=-1;
        } else {
            front=(front + 1) % SIZE;
        }
    }

    void peek() const{
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }
        cout<< "Front element is:" << arr[front] << endl;
    }

    void display() const{
        if (isEmpty()){
            cout << "Queue is empty.\n";
            return;
        }
        cout<< "Queue elements: ";
        int i = front;
        while (i != rear) {
            cout << arr[i] << " ";
            i = (i + 1) % SIZE;
        }
        cout<< arr[rear] << endl;
    }

    bool isEmpty() const{
        return front==-1;
    }

    bool isFull() const{
        return(rear + 1) % SIZE == front;
    }
};

int main() {
    Queue q;
    int choice, value;

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display Queue\n";
        cout << "5. Check if Empty\n";
        cout << "6. Check if Full\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.peek();
                break;
            case 4:
                q.display();
                break;
            case 5:
                if (q.isEmpty())
                    cout<< "Queue is empty.\n";
                else
                    cout<< "Queue is not empty.\n";
                break;
            case 6:
                if (q.isFull())
                    cout<< "Queue is full.\n";
                else
                    cout<< "Queue is not full.\n";
                break;
            case 7:
                cout<< "Exiting\n";
                return 0;
            default:
                cout<< "Invalid choice. Please try again.\n";
        }
    }
}
