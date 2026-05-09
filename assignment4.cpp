//q1
#include<iostream>
using namespace std;
class Rectangle
{
    int length;
    int breadth;
public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
    }
    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }
    Rectangle(int x)
    {
        length = x;
        breadth = x;
    }
    void area()
    {
        cout << length * breadth << endl;
    }
};
int main()
{
    Rectangle obj1;
    Rectangle obj2(5);
    Rectangle obj3(4,6);
    obj1.area();
    obj2.area();
    obj3.area();
    return 0;
}

//q2
#include<iostream>
using namespace std;
class Rectangle
{
    int length;
    int breadth;
public:
    Rectangle(int l = 0, int b = 0)
    {
        length = l;
        breadth = b;
    }
    void area()
    {
        cout << length * breadth << endl;
    }
    ~Rectangle()
    {
        cout << "Destructor " << endl;
    }
};
int main()
{
    Rectangle obj[3] = {Rectangle(), Rectangle(5), Rectangle(4,6)};
    for(int i=0; i<3; i++)
    {
        obj[i].area();
    }
    return 0;
}

//q3

#include<iostream>
using namespace std;
class test
{
public:
    test()
    {
        cout << "Constructor Called" << endl;
    }
    ~test()
    {
        cout << "Destructor Called" << endl;
    }
};
int main()
{
    test obj1;
    return 0;
}

//q4
#include<iostream>
using namespace std;
class test
{
public:
    int a;
    void show()
    {
        cout << a << endl;
    }
};
int main()
{
    int *p1 = new int;
    *p1 = 10;
    cout << *p1 << endl;
    delete p1;
    float *p2 = new float;
    *p2 = 5.5;
    cout << *p2 << endl;
    delete p2;
    int *arr1 = new int[3];
    for(int i=0; i<3; i++)
    {
        arr1[i] = i + 1;
        cout << arr1[i] << endl;
    }
    delete[] arr1;
    float *arr2 = new float[3];
    for(int i=0; i<3; i++)
    {
        arr2[i] = i + 1.5;
        cout << arr2[i] << endl;
    }
    delete[] arr2;
    test *obj1 = new test;

    obj1->a = 100;
    obj1->show();
    delete obj1;
    test *obj2 = new test[2];
    obj2[0].a = 10;
    obj2[1].a = 20;
    obj2[0].show();
    obj2[1].show();
    delete[] obj2;
    return 0;
}

