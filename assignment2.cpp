//q1

#include<iostream>
using namespace std;
class Student
{
    string name;
    int rollno;
    string degree;
    string hostel;
    float cgpa;
public:
    void addDetails()
    {
        cin >> name >> rollno >> degree >> hostel >> cgpa;
    }
    void updateDetails()
    {
        cin >> name >> rollno;
    }
    void updateCGPA()
    {
        cin >> cgpa;
    }
    void updateHostel()
    {
        cin >> hostel;
    }
    void displaydetails()
    {
        cout << name << endl;
        cout << rollno << endl;
        cout << degree << endl;
        cout << hostel << endl;
        cout << cgpa << endl;
    }
};
int main()
{
    Student obj1;
    obj1.addDetails();
    obj1.updateCGPA();
    obj1.updateHostel();
    obj1.displaydetails();
    return 0;
}
//q2

#include<iostream>
using namespace std;
class Student
{
private:
    string name;
    int rollno;
    float cgpa;
    void updateCGPA()
    {
        cin >> cgpa;
    }
public:
    string degree;
    string hostel;
    void addDetails()
    {
        cin >> name >> rollno >> degree >> hostel >> cgpa;
    }
    void updateHostel()
    {
        cin >> hostel;
    }
    void changeCGPA()
    {
        updateCGPA();
    }
    void displaydetails()
    {
        cout << name << endl;
        cout << rollno << endl;
        cout << degree << endl;
        cout << hostel << endl;
        cout << cgpa << endl;
    }
};
int main()
{
    Student obj1;
    obj1.addDetails();
    obj1.updateHostel();
    obj1.changeCGPA();
    obj1.displaydetails();
    return 0;
}

//q3
#include<iostream>
using namespace std;

class test
{
private:
    void show1()
    {
        cout << "Private Function";
    }
public:
    void show2()
    {
        show1();
    }
};
int main()
{
    test obj1;
    obj1.show2();
    return 0;
}

//q4
#include<iostream>
using namespace std;
class rectangle
{
    int width;
    int height;
public:
    void getdata()
    {
        cin >> width >> height;
    }
    void calculatearea()
    {
        cout << width * height;
    }
};

int main()
{
    rectangle obj1;
    obj1.getdata();
    obj1.calculatearea();
    return 0;
}

//q5
#include<iostream>
using namespace std;

class complex
{
    float real;
    float imag;
public:
    void setdata(float r, float i)
    {
        real = r;
        imag = i;
    }
    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
    complex add(complex obj)
    {
        complex temp;
        temp.real = real + obj.real;
        temp.imag = imag + obj.imag;
        return temp;
    }
};
int main()
{
    complex obj1, obj2, obj3;
    obj1.setdata(2,3);
    obj2.setdata(4,5);
    obj3 = obj1.add(obj2);
    obj3.display();
    return 0;
}

//q6
(a)
#include<iostream>
using namespace std;
class test
{
public:
    void show();
};
void test::show()
{
    cout << "Hello";
}
int main()
{
    test obj1;
    obj1.show();
    return 0;
}

//(b)
#include<iostream>
using namespace std;
int a = 10;
int main()
{
    int a = 20;
    cout << a << endl;
    cout << ::a;
    return 0;
}

//(c)
#include<iostream>
using namespace std;
class test
{
public:
    static int a;
};
int test::a = 50;
int main()
{
    cout << test::a;
    return 0;
}

//(d)
#include<iostream>
int main()
{
    std::cout << "Hello";
    return 0;
}

//q7
#include<iostream>
using namespace std;
namespace A
{
    int a = 10;
    void show()
    {
        cout << "Namespace A" << endl;
    }
}
namespace B
{
    int a = 20;
    void show()
    {
        cout << "Namespace B" << endl;
    }
}
int main()
{
    cout << A::a << endl;
    A::show();
    cout << B::a << endl;
    B::show();
    return 0;
}


