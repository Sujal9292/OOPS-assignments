//q1

#include<iostream>
using namespace std;
class Polygon
{
public:
    int width, height;
    void set_value(int w, int h)
    {
        width = w;
        height = h;
    }
    virtual void calculate_area()
    {
    }
};
class Rectangle : public Polygon
{
public:
    void calculate_area()
    {
        cout << width * height << endl;
    }
};
class Triangle : public Polygon
{
public:
    void calculate_area()
    {
        cout << (width * height) / 2 << endl;
    }
};
int main()
{
    Polygon *ptr;
    Rectangle obj1;
    Triangle obj2;
    ptr = &obj1;
    ptr->set_value(4,5);
    ptr->calculate_area();
    ptr = &obj2;
    ptr->set_value(4,5);
    ptr->calculate_area();
    return 0;
}

//q2

#include<iostream>
using namespace std;
class Shape
{
public:
    virtual void area()
    {
    }
    virtual void display()
    {
    }
};
class Circle : public Shape
{
public:
    int r = 5;
    void area()
    {
        cout << 3.14 * r * r << endl;
    }
    void display()
    {
        cout << "Circle" << endl;
    }
};
class Rectangle : public Shape
{
public:
    int l = 4, b = 5;
    void area()
    {
        cout << l * b << endl;
    }
  void display()
    {
        cout << "Rectangle" << endl;
    }
};
class Triangle : public Shape
{
public:
    int b = 4, h = 5;
    void area()
    {
        cout << (b * h) / 2 << endl;
    }
    void display()
    {
        cout << "Triangle" << endl;
    }
};
int main()
{
    Circle obj1;
    Rectangle obj2;
    Triangle obj3;
    obj1.display();
    obj1.area();
    obj2.display();
    obj2.area();
    obj3.display();
    obj3.area();
    return 0;
}

//q3

#include<iostream>
using namespace std;
class test
{
public:
    void area(int b, int h)
{
        cout << (b * h) / 2 << endl;
    }
    void area(int a)
    {
        cout << (1.73 * a * a) / 4 << endl;
    }
    void area(int a, int b, int h)
    {
        cout << (b * h) / 2 << endl;
    }
};

int main()
{
    test obj1;
    obj1.area(4,5);
    obj1.area(6);
    obj1.area(5,4,3);
    return 0;
}

//q4

#include<iostream>
using namespace std;
class Student
{
public:
    virtual void show() = 0;
};
class Engineering : public Student
{
public:
    void show()
    {
        cout << "Engineering" << endl;
    }
};
class Medicine : public Student
{
public:
    void show()
    {
        cout << "Medicine" << endl;
    }
};
class Science : public Student
{
public:
    void show()
    {
        cout << "Science" << endl;
    }
};
int main()
{
    Student *ptr[3];
    Engineering obj1;
    Medicine obj2;
    Science obj3;
    ptr[0] = &obj1;
    ptr[1] = &obj2;
    ptr[2] = &obj3;
    for(int i=0; i<3; i++)
    {
        ptr[i]->show();
    }
    return 0;
}

//q5

#include<iostream>
using namespace std;
class Time
{
    int h,m,s;
public:
    Time(int a=0,int b=0,int c=0)
    {
        h=a;
        m=b;
        s=c;
    }
    Time operator +(Time t)
    {
        Time temp;
        temp.h = h + t.h;
        temp.m = m + t.m;
        temp.s = s + t.s;
        return temp;
    }
    void show()
    {
        cout << h << ":" << m << ":" << s << endl;
    }
};
int main()
{
    Time t1(5,15,34), t2(9,53,58), t3;
    t3 = t1 + t2;
    t3.show();
    return 0;
}

//q6

#include<iostream>
#include<string>
using namespace std;
class STRING
{
    string s;
public:
    void get(string x)
    {
        s = x;
    }
    bool operator ==(STRING obj)
    {
        return s == obj.s;
    }
    STRING operator +(STRING obj)
    {
        STRING temp;
        temp.s = s + obj.s;
        return temp;
    }
    void display()
    {
        cout << s << endl;
    }
};
int main()
{
    STRING obj1,obj2,obj3;
    obj1.get("Hello ");
    obj2.get("World");
    obj3 = obj1 + obj2;
    obj3.display();
    if(obj1 == obj2)
    {
        cout << "Equal";
    }
    else
    {
        cout << "Not Equal";
    }
    return 0;
}

//q7

#include<iostream>
using namespace std;
class Test
{
    int a[2][2];
public:
    void get()
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                cin >> a[i][j];
            }
        }
    }
    friend void operator *(Test,Test);
};
void operator *(Test obj1, Test obj2)
{
    int c[2][2];
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            c[i][j]=0;
            for(int k=0;k<2;k++)
            {
                c[i][j] += obj1.a[i][k] * obj2.a[k][j];
            }
        }
    }
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    Test obj1,obj2;
    obj1.get();
    obj2.get();
    obj1 * obj2;
    return 0;
}

//q8

#include<iostream>
using namespace std;
class Test
{
    int a[5];
public:
    Test()
    {
        for(int i=0;i<5;i++)
        {
            a[i]=i+1;
        }
    }
    int operator [](int index)
    {
        if(index>=5)
        {
            cout << "Out of Bounds" << endl;
            return 0;
        }
        return a[index];
    }
};
int main()
{
    Test obj1;
    cout << obj1[2] << endl;
    cout << obj1[7] << endl;
    return 0;
}

//q9

#include<iostream>
using namespace std;
class Test
{
public:
    void operator ()(int a,int b,int c)
    {
        cout << a << endl;
        cout << b << endl;
        cout << c << endl;
    }
};
int main()
{
    Test obj1;
    obj1(10,20,30);
    return 0;
}

//q10

#include<iostream>
using namespace std;

class test
{
    int a;
public:
    friend istream& operator >>(istream &in, test &obj);
    friend ostream& operator <<(ostream &out, test &obj);
};
istream& operator >>(istream &in, test &obj)
{
    in >> obj.a;
    return in;
}
ostream& operator <<(ostream &out, test &obj)
{
    out << obj.a;
    return out;
}
int main()
{
    test obj1;
    cin >> obj1;
    cout << obj1;
    return 0;
}

//q11

#include<iostream>
using namespace std;
class test
{
    float x;
public:
    test(float a)
    {
        x = a;
    }
    void display()
    {
        cout << x;
    }
};
int main()
{
    float a = 5.5;
    test obj1 = a;
    obj1.display();
    return 0;
}

//q12

#include<iostream>
using namespace std;
class test
{
    float x;
public:

    test(float a)
    {
        x = a;
    }
    operator float()
    {
        return x;
    }
};
int main()
{
    test obj1(5.5);
    float y;
    y = obj1;
    cout << y;
    return 0;
}

//q13

#include<iostream>
#include<math.h>
using namespace std;
class Cartesian;
class Polar
{
    int r, a;
public:
    Polar(int x,int y)
    {
        r = x;
        a = y;
    }
    operator Cartesian();
};
class Cartesian
{
    int x,y;
public:
    Cartesian()
    {
        x=0;
        y=0;
    }
    void display()
    {
        cout << x << endl;
        cout << y << endl;
    }
    friend class Polar;
};
Polar::operator Cartesian()
{
    Cartesian obj;
    obj.x = r * cos(a);
    obj.y = r * sin(a);
    return obj;
}
int main()
{
    Polar p(10,5);
    Cartesian c = p;
    c.display();
    return 0;
}

