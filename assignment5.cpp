//q1

#include<iostream>
using namespace std;
class Base
{
public:
    void show1()
    {
        cout << "Base Class" << endl;
    }
};
class Derived : public Base
{
public:
    void show2()
    {
        cout << "Derived Class" << endl;
    }
};
int main()
{
    Base obj1;
    Derived obj2;
    obj1.show1();
    obj2.show1();
    obj2.show2();
    return 0;
}

//q2
#include<iostream>
using namespace std;
class Base
{
protected:
    int a = 10;
};
class Derived : public Base
{
public:
    void show()
    {
        cout << a;
    }
};
int main()
{
    Derived obj1;
    obj1.show();
    return 0;
}

//q3
#include<iostream>
using namespace std;
class Base
{
public:
    int a = 10;
};
class A : public Base
{
public:
    void show()
    {
        cout << a << endl;
    }
};
class B : protected Base
{
public:
    void show()
    {
        cout << a << endl;
    }
};
class C : private Base
{
public:
    void show()
    {
        cout << a << endl;
    }
};
int main()
{
    A obj1;
    B obj2;
    C obj3;
    obj1.show();
    obj2.show();
    obj3.show();
    return 0;
}

//q4
//(a) Single
#include<iostream>
using namespace std;
class A
{
public:
    void show1()
    {
        cout << "Class A";
    }
};
class B : public A
{
    int a;
};
int main()
{
    B obj1;
    obj1.show1();
    return 0;
}

//(b) Multiple

#include<iostream>
using namespace std;
class A
{
public:
    void show1()
    {
        cout << "Class A" << endl;
    }
};
class B
{
public:
    void show2()
    {
        cout << "Class B" << endl;
    }
};
class C : public A, public B
{
    int a,b;
};
int main()
{
    C obj1;
    obj1.show1();
    obj1.show2();
    return 0;
}

// (c) Hierarchical 
#include<iostream>
using namespace std;
class A
{
public:
    void show()
    {
        cout << "Class A" << endl;
    }
};
class B : public A
{
    int x,y;
};
class C : public A
{
    int a,b,c;
};
int main()
{
    B obj1;
    C obj2;
    obj1.show();
    obj2.show();
    return 0;
}

//(d) Multilevel

#include<iostream>
using namespace std;
class A
{
public:
    void show1()
    {
        cout << "Class A" << endl;
    }
};
class B : public A
{
    int x,y;
};
class C : public B
{
    int a,b;
};
int main()
{
    C obj1;
    obj1.show1();
    return 0;
}
//(e) Hybrid 
#include<iostream>
using namespace std;
class A
{
public:
    void show1()
    {
        cout << "Class A" << endl;
    }
};
class B : virtual public A
{
    float x,y;
};
class C : virtual public A
{
    char a,b;
};
class D : public B, public C
{
    int a,b;
};
int main()
{
    D obj1;
    obj1.show1();
    return 0;
}

//Q5
#include<iostream>
using namespace std;
class Base
{
public:
    Base()
    {
        cout << "Base cnstructor" << endl;
    }
    ~Base()
    {
        cout << "Base Destructor" << endl;
    }
};
class Derived : public Base
{
public:
    Derived()
    {
        cout << "Derived Constructor" << endl;
    }
    ~Derived()
    {
        cout << "Derived destructor" << endl;
    }
};
int main()
{
    Derived obj1;
    return 0;
}

//q6
#include<iostream>
using namespace std;
class book
{
public:
    string title;
    string author;
    int price;
    void get1()
    {
        cin >> title >> author >> price;
    }
};
class Textbook : public book
{
public:
    string subject;
    void get2()
    {
        cin >> subject;
    }
    void show()
    {
        cout << title << endl;
        cout << author << endl;
        cout << price << endl;
        cout << subject << endl;
    }
};
int main()
{
    Textbook obj1;
    obj1.get1();
    obj1.get2();
    obj1.show();
    return 0;
}

//q7
#include<iostream>
using namespace std;
class Speedometer
{
public:
    int speed;
    void getSpeed()
    {
        cin >> speed;
    }
};
class FuelGauge
{
public:
    int fuel;
    void getFuel()
    {
        cin >> fuel;
    }
};
class Thermometer
{
public:
    int temp;
    void getTemp()
    {
        cin >> temp;
    }
};
class CarDashboard : public Speedometer, public FuelGauge, public Thermometer
{
public:
    void show()
    {
        cout << speed << endl;
        cout << fuel << endl;
        cout << temp << endl;
    }
};
int main()
{
    CarDashboard obj1;
    obj1.getSpeed();
    obj1.getFuel();
    obj1.getTemp();
    obj1.show();
    return 0;
}

//q8
#include<iostream>
using namespace std;
class LibraryUser
{
public:
    string name;
    int id;
    void getdata()
    {
        cin >> name >> id;
    }
};
class Student : public LibraryUser
{
public:
    int grade;
    void getStudent()
    {
        cin >> grade;
    }
    void show()
    {
        cout << name << endl;
        cout << id << endl;
        cout << grade << endl;
    }
};
class Teacher : public LibraryUser
{
public:
    string dept;
    void getTeacher()
    {
        cin >> dept;
    }
    void show()
    {
        cout << name << endl;
        cout << id << endl;
        cout << dept << endl;
    }
};
int main()
{
    Student obj1;
    Teacher obj2;
    obj1.getdata();
    obj1.getStudent();
    obj2.getdata();
    obj2.getTeacher();
    obj1.show();
    obj2.show();
    return 0;
}

//q9
#include<iostream>
using namespace std;
class Vehicle
{
public:
    string make;
};
class Truck : public Vehicle
{
public:
    int load;
    void getTruck()
    {
        cin >> make >> load;
    }
};
class refrigeratedTruck : public Truck
{
public:
    int temp;
    void getTemp()
    {
        cin >> temp;
    }
    void show()
    {
        cout << make << endl;
        cout << load << endl;
        cout << temp << endl;
    }
};
int main()
{
    refrigeratedTruck obj1;
    obj1.getTruck();
    obj1.getTemp();
    obj1.show();
    return 0;
}

//q10

#include<iostream>
using namespace std;
class Person
{
public:
    string name;
};
class Staff : virtual public Person
{
public:
    int empid;
};
class Student : virtual public Person
{
public:
    int sid;
};
class TeachingAssistant : public Staff, public Student
{
public:
    void getData()
    {
        cin >> name >> empid >> sid;
    }
    void show()
    {
        cout << name << endl;
        cout << empid << endl;
        cout << sid << endl;
    }
};
int main()
{
    TeachingAssistant obj1;
    obj1.getData();
    obj1.show();
    return 0;
}

