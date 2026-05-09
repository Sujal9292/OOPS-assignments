// q1
#include<iostream>
#include<string>
using namespace std;
class test
{
public:
    string title;
    string author;
    int ISBN;
};
class test1
{
    test obj[10];
    int count = 0;
public:
    bool addNewBook(string &title, string &author, int &ISBN)
    {
        obj[count].title = title;
        obj[count].author = author;
        obj[count].ISBN = ISBN;
        count++;
        return true;
    }
    bool removeBooks(int &ISBN);
    void display()
    {
        for(int i=0; i<count; i++)
        {
            cout << obj[i].title << endl;
            cout << obj[i].author << endl;
            cout << obj[i].ISBN << endl;
        }
    }
};
bool test1::removeBooks(int &ISBN)
{
    for(int i=0; i<count; i++)
    {
        if(obj[i].ISBN == ISBN)
        {
            for(int j=i; j<count-1; j++)
            {
                obj[j] = obj[j+1];
            }
            count--;
            return true;
        }
    }
    return false;
}
int main()
{
    test1 obj1;
    string t1="A", a1="AA";
    string t2="B", a2="BB";
    string t3="C", a3="CC";
    string t4="D", a4="DD";
    string t5="E", a5="EE";
    int i1=101, i2=102, i3=103, i4=104, i5=105;
    obj1.addNewBook(t1,a1,i1);
    obj1.addNewBook(t2,a2,i2);
    obj1.addNewBook(t3,a3,i3);
    obj1.addNewBook(t4,a4,i4);
    obj1.addNewBook(t5,a5,i5);
    obj1.display();
    obj1.removeBooks(i3);
    cout << "After Remove" << endl;
    obj1.display();
    return 0;
}

//q2

#include<iostream>
#include<string>
using namespace std;
class Test
{
public:
    string title;
    string author;
    int ISBN;
    Test()
    {
        title = "None";
        author = "None";
        ISBN = 0;
    }
    Test(string title, string author, int ISBN)
    {
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
    }
    Test(Test &obj)
    {
        this->title = obj.title;
        this->author = obj.author;
        this->ISBN = obj.ISBN;
    }
    bool removeBooks(int &ISBN)
    {
        if(this->ISBN == ISBN)
        {
            this->title = "";
            this->author = "";
            this->ISBN = 0;
            return true;
        }
        return false;
    }
    void display()
    {
        cout << title << endl;
        cout << author << endl;
        cout << ISBN << endl;
    }
};
int main()
{
    Test obj1;
    Test obj2("A","AA",101);
    Test obj3(obj2);
    Test obj4[2] = {Test("B","BB",102), Test("C","CC",103)};

    Test *obj5 = new Test("D","DD",104);
    obj1.display();
    obj2.display();
    obj3.display();
    obj4[0].display();
    obj4[1].display();
    obj5->display();
    int x = 101;
    obj2.removeBooks(x);
    obj2.display();
    delete obj5;
}

//q3

#include<iostream>
#include<string>
using namespace std;
class test
{
    const long accno;
    long tid;
    string type;
    double balance;
public:
    test(long a, double b) : accno(a)
    {
        balance = b;
        tid = 0;
        type = "None";
    }
    long depositAmount(const long to, const long from, const double amount)
    {
        balance = balance + amount;
        tid++;
        type = "Credit";
        return tid;
    }
    long creditAmount(const long to, const long from, const double amount)
    {
        balance = balance - amount;
        tid++;
        type = "Debit";
        return tid;
    }
    void display() const
    {
        cout << accno << endl;
        cout << balance << endl;
        cout << tid << endl;
        cout << type << endl;
    }
};
int main()
{
    test obj1(101,5000);
    test obj2(102,6000);
    test obj3(103,7000);
    test obj4(104,8000);
    test obj5(105,9000);
    obj1.depositAmount(101,102,1000);
    obj2.creditAmount(102,101,500);
    obj1.display();
    obj2.display();
}

//q4

#include<iostream>
using namespace std;
class test2;
class test
{
    int a;
public:
    void get(int x)
    {
        a = x;
    }
    friend void sum(test, test2);
};
class test2
{
    int b;
public:
    void get1(int y)
    {
        b = y;
    }
    friend void sum(test, test2);
};
void sum(test obj1, test2 obj2)
{
    cout << obj1.a + obj2.b;
}
int main()
{
    test obj1;
    test2 obj2;
    obj1.get(10);
    obj2.get1(20);
    sum(obj1,obj2);
    return 0;
}

//q5

#include<iostream>
using namespace std;
class Test
{
    int real;
    int imag;
public:
    Test(int r=0, int i=0)
    {
        real = r;
        imag = i;
    }
    Test(Test &obj)
    {
        real = obj.real;
        imag = obj.imag;
    }
    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
    friend void sum(Test, Test);
};
void sum(Test obj1, Test obj2)
{
    int r = obj1.real + obj2.real;
    int i = obj1.imag + obj2.imag;
    cout << r << " + " << i << "i";
}
int main()
{
    Test obj1(2,3);
    Test obj2(4,5);
    Test obj3(obj1);
    obj1.display();
    obj2.display();
    obj3.display();
    sum(obj1,obj2);
    return 0;
}

