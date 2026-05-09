//q1
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("NUM.TXT");
    for(int i=1; i<=200; i++)
    {
        fout << i << " ";
    }
    fout.close();
    return 0;
}

//q2

#include<iostream>
#include<fstream>
using namespace std;
void count1()
{
    ifstream fin("NOTES.TXT");
    char ch;
    int count = 0;
    while(fin.get(ch))
    {
        if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
        {
            count++;
        }
    }
    cout << count;
    fin.close();
}
int main()
{
    count1();
    return 0;
}

//q3

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin("file1.txt");
    ofstream fout("file2.txt");
    char ch;
    while(fin.get(ch))
    {
        fout << ch;
    }
    fin.close();
    fout.close();
    return 0;
}

//q4

#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    cout << s.length() << endl;
    ofstream fout("data.txt");
    fout << s;
    fout.close();
    ifstream fin("data.txt");
    char ch;
    while(fin.get(ch))
    {
        cout << ch;
    }
    fin.close();
    return 0;
}

//q5(a)

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("A-Z.txt");
    for(char ch='A'; ch<='Z'; ch++)
    {
        fout << ch;
    }
    fout.close();
    ifstream fin("A-Z.txt");
    char ch;
    fin.seekg(9);
    fin.get(ch);
    cout << ch;
    fin.close();
    return 0;
}

//(b)

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream file("num.txt",ios::out|ios::in);
    file << "123456789";
    file.seekp(4);
    file << "X";
    file.seekg(0);
    char ch;
    while(file.get(ch))
    {
   cout << ch;
    }
    file.close();
    return 0;
}

//(c)

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin("A-Z.txt");
    fin.seekg(0,ios::end);
    cout << fin.tellg();
    fin.close();
    return 0;
}

//(d)

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin("A-Z.txt");
    char ch;
    fin.seekg(-1,ios::end);
    fin.get(ch);
    cout << ch;
    fin.close();
    return 0;
}

//(e)

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("data.txt");
    fout << "Hello World\n";
    fout << "C++ File Handling\n";
    fout << "Example Program";
    fout.close();
    ifstream fin("data.txt");
    fin.seekg(10);
    cout << fin.tellg() << endl;
    char ch;
    while(fin.get(ch))
    {
        cout << ch;
    }
    fin.close();
    return 0;
}

//q6

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream file("hello.txt",ios::out|ios::in);
    string s = "Hello World";
    for(int i=0; i<s.length(); i++)
    {
        file.put(s[i]);

        cout << file.tellp() << endl;
    }
    file.seekp(6);
    file << "C++";
    file.seekg(0);
    char ch;
    while(file.get(ch))
    {
        cout << ch;
    }
    file.close();
}


