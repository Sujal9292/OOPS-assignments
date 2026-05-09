//q1
//(a)
#include<iostream>
using namespace std;
class Test
{
public:
    int a = 10;
    void show()
    {
        cout << a;
    }
};
int main()
{
    Test obj1;
    Test *ptr;
    ptr = &obj1;
    cout << ptr->a << endl;
    ptr->show();
    return 0;
}

//(b)
#include<iostream>
using namespace std;
class test
{
    int a;
public:
    void set(int a)
    {
        this->a = a;
    }
    void show()
    {
        cout << this->a;
    }
};
int main()
{
    test obj1;
    obj1.set(50);
    obj1.show();
    return 0;
}

//Q2
#include<iostream>
using namespace std;
class B;
class A
{
    int a;
public:
    void setA(int x)
    {
        a = x;
    }
    friend void swap(A &, B &);
    void show()
    {
        cout << a << endl;
    }
};
class B
{
    int b;
public:
    void setB(int y)
    {
        b = y;
    }
    friend void swap(A &, B &);
    void show()
    {
        cout << b << endl;
    }
};
void swap(A &obj1, B &obj2)
{
    int temp;
    temp = obj1.a;
    obj1.a = obj2.b;
    obj2.b = temp;
}
int main()
{
    A obj1;
    B obj2;
    obj1.setA(10);
    obj2.setB(20);
    swap(obj1, obj2);
    obj1.show();
    obj2.show();
    return 0;
}

//q3

#include<iostream>
using namespace std;
class B;
class A
{
    int a;
public:
    void setA(int x)
    {
        a = x;
    }
    friend void add(A, B);
};
class B
{
    int b;
public:
    void setB(int y)
    {
        b = y;
    }
    friend void add(A, B);
};
void add(A obj1, B obj2)
{
    cout << obj1.a + obj2.b;
}
int main()
{
    A obj1;
    B obj2;
    obj1.setA(10);
    obj2.setB(20);
    add(obj1, obj2);
    return 0;
}

//q4

#include<iostream>
using namespace std;
class A
{
    int a = 50;
    friend class B;
};
class B
{
public:
    void show(A obj)
    {
        cout << obj.a;
    }
};
int main()
{
    A obj1;
    B obj2;
    obj2.show(obj1);
    return 0;
}

//q5
#include<iostream>
using namespace std;
class rectangle
{
    int l, b;
public:
    void getdata()
    {
        cin >> l >> b;
    }
    void area()
    {
        cout << l * b << endl;
  }
};
int main()
{
    rectangle obj[3];
    for(int i=0; i<3; i++)
    {
        obj[i].getdata();
    }
    for(int i=0; i<3; i++)
    {
        obj[i].area();
    }
    return 0;
}

//q6
#include<iostream>
using namespace std;
inline int cube(int a)
{
    return a * a * a;
}
int main()
{
    int n;
    cin >> n;
    cout << cube(n);
    return 0;
}

//q7
//(a)
#include<iostream>
using namespace std;
class test
{
public:
    int a;
    void set(int x)
    {
        a = x;
    }
    Test add(test obj)
    {
        test temp;
        temp.a = a + obj.a;
        return temp;
    }
    void show()
    {
        cout << a;
    }
};
int main()
{
    test obj1, obj2, obj3;
    obj1.set(10);
    obj2.set(20);
    obj3 = obj1.add(obj2);
    obj3.show();
    return 0;
}

///(b)
#include<iostream>
using namespace std;
class test
{
public:
    int a;
    void set(int x)
    {
        a = x;
    }
  void add(test *obj)
    {
        cout << a + obj->a;
    }
};
int main()
{
    test obj1, obj2;
    obj1.set(10);
    obj2.set(20);
    obj1.add(&obj2);
    return 0;
}

