//funtion template 
// q1
#include<iostream>
using namespace std;
template<typename T>
void swap1(T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}
int main()
{
    int a = 10, b = 20;
    swap1(a,b);
    cout << a << " " << b;
    return 0;
}

//q2

#include<iostream>
using namespace std;
template<typename T>
T minimum(T a[], int n)
{
    T min = a[0];
    for(int i=1; i<n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }
    return min;
}
int main()
{
    int a[5] = {5,2,8,1,9};
    cout << minimum(a,5);
    return 0;
}

//q3

#include<iostream>
using namespace std;

template<typename T>
void sort1(T a[], int n)
{
    T temp;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}
int main()
{
    int a[5] = {5,3,1,4,2};
    sort1(a,5);
    for(int i=0; i<5; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}

//q4

#include<iostream>
using namespace std;
template<typenmame T>
void search1(T a[], int n, T key)
{
    for(int i=0; i<n; i++)
    {
        if(a[i] == key)
        {
            cout << "Found";
            return;
        }
    }
    cout << "Not Found";
}
int main()
{
    int a[5] = {1,2,3,4,5};
    search1(a,5,3);
    return 0;
}

//q5

#include<iostream>
using namespace std;
template<typename T>
void process(T a)
{
    cout << a << endl;
}
template<typename T>
void process(T a, T b)
{
    cout << a << " " << b << endl;
}
template<typename T, typename U>
void process(T a, U b)
{
    cout << a << " " << b << endl;
}
int main()
{
    process(10);
    process(10,20);
    process(10,5.5);
    return 0;
}

//class template
//q1

#include<iostream>
using namespace std;
template<typename T>
class test
{
    T a[5];
    int top = -1;
public:
    void push(T x)
    {
        top++;
        a[top] = x;
    }
    void pop()
    {
        cout << a[top] << endl;
        top--;
    }
};
int main()
{
    test<int> obj1;
    obj1.push(10);
    obj1.push(20);
    obj1.pop();
    return 0;
}

//q2

#include<iostream>
using namespace std;
template<typename T>
class test
{
    T a[5];
    int front = 0, rear = -1;
public:
    void enqueue(T x)
    {
        rear++;
        a[rear] = x;
    }
    void dequeue()
    {
        cout << a[front] << endl;
        front++;
    }
};
int main()
{
    test<int> obj1;
    obj1.enqueue(10);
    obj1.enqueue(20);
    obj1.dequeue();
    return 0;
}

//q3

#include<iostream>
using namespace std;
template<typename T>
class test
{
    T a,b;
public:
    void get(T x, T y)
    {
        a = x;
       b = y;
    }
    void display()
    {
        cout << a << endl;
        cout << b << endl;
    }
};
int main()
{
    test<int> obj1;
    obj1.get(10,20);
    obj1.display();
    return 0;
}

//q4

#include<iostream>
using namespace std;
template<typename T>
class test
{
    T a,b;
public:
    void get(T x, T y)
    {
        a = x;
        b = y;
    }
    void add()
    {
        cout << a + b << endl;
    }
    void sub()
    {
        cout << a - b << endl;
    }
    void mul()
    {
        cout << a * b << endl;
}
    void div()
    {
        cout << a / b << endl;
    }
};
int main()
{
    test<int> obj1;
    obj1.get(10,5);
    obj1.add();
    obj1.sub();
    obj1.mul();
    obj1.div();
    return 0;
}

//q5

#include<iostream>
using namespace std;
template<typename T>
class test
{
    T a[5];
public:
    void get()
    {
        for(int i=0; i<5; i++)
        {
            cin >> a[i];
        }
    }
    void display()
    {
        for(int i=0; i<5; i++)
        {
            cout << a[i] << " ";
        }
    }
};
int main()
{
    test<int> obj1;
    obj1.get();
    obj1.display();
    return 0;
}