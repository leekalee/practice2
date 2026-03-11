#include <iostream>
using namespace std;

//  1.3
void swapValues(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

//  2.2
int findMax(int* arr, int size){
    int max = arr[0];

    for(int i = 1; i < size; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    return max;
}

//  3.1
struct Student{
    string name;
    int age;
    float gpa;
};

void printStudent(Student* s){
    cout << "Name: " << s->name << endl;
    cout << "Age: " << s->age << endl;
    cout << "GPA: " << s->gpa << endl;
}

//  3.2
struct Point{
    int x;
    int y;
};

//  3.3
struct Node{
    int data;
    Node* next;
};

int main(){

    //  1.1
    int x = 42;
    int* ptr = &x;

    cout << "Task 1.1" << endl;
    cout << "x = " << x << endl;
    cout << "address x = " << &x << endl;
    cout << "ptr = " << ptr << endl;
    cout << "*ptr = " << *ptr << endl;
    cout << endl;

    //  1.2
    int num = 10;
    int* p = &num;

    cout << "Task 1.2" << endl;
    cout << "before: " << num << endl;

    *p = 50;

    cout << "after: " << num << endl;
    cout << endl;

    //  1.3
    int a = 5;
    int b = 10;

    cout << "Task 1.3" << endl;
    cout << "before swap: " << a << " " << b << endl;

    swapValues(&a, &b);

    cout << "after swap: " << a << " " << b << endl;
    cout << endl;

    //  2.1
    cout << "Task 2.1" << endl;

    int arr[5] = {10,20,30,40,50};
    int* arrPtr = arr;

    for(int i = 0; i < 5; i++){
        cout << *(arrPtr + i) << " ";
    }

    cout << endl << endl;


    //  2.2
    cout << "Task 2.2" << endl;

    int numbers[5] = {23,67,12,89,45};

    cout << "max = " << findMax(numbers,5) << endl;

    cout << endl;


    //  2.3
    cout << "Task 2.3" << endl;

    int n;
    cout << "enter size: ";
    cin >> n;

    int* dynamicArr = new int[n];

    for(int i = 0; i < n; i++){
        dynamicArr[i] = (i+1)*(i+1);
    }

    for(int i = 0; i < n; i++){
        cout << dynamicArr[i] << " ";
    }

    cout << endl;

    delete[] dynamicArr;

    cout << endl;


    //  3.1
    cout << "Task 3.1" << endl;

    Student st;

    st.name = "Alice";
    st.age = 20;
    st.gpa = 3.8;

    printStudent(&st);

    cout << endl;

    //  3.2
    cout << "Task 3.2" << endl;

    Point* p1 = new Point;
    Point* p2 = new Point;
    Point* p3 = new Point;

    p1->x = 1; p1->y = 2;
    p2->x = 3; p2->y = 4;
    p3->x = 5; p3->y = 6;

    cout << p1->x << " " << p1->y << endl;
    cout << p2->x << " " << p2->y << endl;
    cout << p3->x << " " << p3->y << endl;

    delete p1;
    delete p2;
    delete p3;

    cout << endl;

    //  3.3

    cout << "Task 3.3" << endl;

    Node* n1 = new Node;
    Node* n2 = new Node;
    Node* n3 = new Node;

    n1->data = 10;
    n2->data = 20;
    n3->data = 30;

    n1->next = n2;
    n2->next = n3;
    n3->next = nullptr;

    Node* cur = n1;

    while(cur != nullptr){
        cout << cur->data << " -> ";
        cur = cur->next;
    }

    cout << "NULL" << endl;

    delete n1;
    delete n2;
    delete n3;

}