#include "C:\Users\user\source\repos\1Kurs13Laba\1Kurs13Laba\Time.h"
#include <iostream>
#include <algorithm>
#include <set>
#include <vector>
using namespace std;
typedef set < Time, less <Time> > Tset ;
typedef vector < Time > Vec;
Tset::iterator i;
Vec::iterator vi;

    Time s;
    struct Greatet_s
    {
        bool operator() (Time t)
        {
            if (t > s) return true; else return false;
        }
    };
    struct Equal_s
    {
        bool operator() (Time t)
        {
            return t == s;
        }
    };
    struct Comp_less
    {
        bool operator() (Time t1, Time t2)
        {
            if (t1 > t2)return true;
            else return false;
        }
    };

    void Plus_s(Time& t)
    {
        t = t + s;
    }
    Time sredee(Tset ts)
    {
        Time temp ;
        for ( i = ts.begin(); i != ts.end(); i++)
        {
            temp = temp + *i;
        }
        return temp / ts.size();
    }
    
    
    
    void delet_iz_set(Tset& ts, Time el)
    {
        ts.erase(el);
    }
    void add_v_set(Tset& ts, Time el)
    {
        ts.insert( el);
    }
    Tset make_set(int n)
    {
        Tset ts ;
        for (int i = 0; i < n; i++)
        {
            Time a;
            a.set_min(rand() % 60);
            a.set_sec(rand() % 60);
            a.proverkSec();
            ts.insert(a);
        }
        return ts;
    }
    void print_set(Tset ts)
    {
        for (i = ts.begin(); i != ts.end(); i++)
        {
            cout << *i << " ";
            cout << endl;
        }
    }
    

    void main()
    {
        try {
            
            int n;
            cout << "N?"; cin >> n;
            Tset set1= make_set(n);
            print_set(set1);
            cout << endl;
            
            Time elm;
            cout << " Chem zamenity MAX?" << endl;
            cin >> elm;
            set1.erase(max_element(set1.begin(), set1.end()));
            set1.insert(elm);

            print_set(set1);
            cout << endl;
            cout << "Delet minimum"<< endl;
            set1.erase(min_element(set1.begin(), set1.end()));
            print_set(set1);
            cout << endl;
            
            cout << " Po vozrastanyu" << endl;
            print_set(set1);
            cout << endl;
            vector<Time> v(set1.begin(), set1.end());
            sort(v.begin(), v.end(), Comp_less());
            cout << " Po ubivaniyu" << endl;
            for (auto& t : v) cout << t << endl;
            cout << endl;
            cout << " Kakoy elm nayti?" << endl;
            cin >> s;
            i = find(set1.begin(), set1.end(), s);
            if (i != set1.end())
                cout << *i << "Esti!" << endl;
            else
                cout << "Not such element!" << endl;
            s = sredee(set1);
            cout << " Dobavim srednee k elem" << endl;
            cout << " Srednee = " << s << endl;
            vector<Time> new_vals;
            for (i = set1.begin(); i != set1.end(); i++) 
            { 
                Time temp = *i + s;
                new_vals.push_back(temp); 
            }
            set1.clear();
            for (vi = new_vals.begin(); vi != new_vals.end(); vi++) 
            { 
                set1.insert(*vi); 
            }
            print_set(set1);
            cout << endl;

        }
        catch (int)
        {
            cout << "Error!";
        }
    }


// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
