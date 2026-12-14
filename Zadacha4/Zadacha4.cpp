#include <iostream>
#include <stack>
#include <vector>
#include "C:\Users\user\source\repos\1kurs11labos\Zadacha2\Time.h"
#include "C:\Users\user\source\repos\1kurs11labos\Zadacha3\Vector.h"


using namespace std;
typedef stack<Time>St;
typedef vector<Time>Vec;
St make_stack(int n)
{
    St s;
    Time t;
    for (int i = 0; i < n; i++) {
        cin >> t;
        s.push(t);
    }
    return s;
}
Vec copy_stack_to_vector(St s)
{
    Vec v;
    while (!s.empty())
    {
        v.push_back(s.top());
        s.pop();
    }
    return v;
}

St copy_vector_to_stack(Vec v)
{
    St s;
    for (int i = 0; i < v.size(); i++) {
        s.push(v[v.size()-i-1]);
    }
    return s;
}
Time sredee(St s)
{
    Vec v=copy_stack_to_vector(s);
    int n = 1;
    Time sum = s.top();
    while(!s.empty())
    {
        sum = sum + s.top();
        s.pop();
        n++;
    }
    s = copy_vector_to_stack(v);
    return sum / n;
}
void Add_to_stack(St& s, Time el, int pos)
{
    Vec v;
    Time t;
    int i = 0;
    while (!s.empty())
    {
        t = s.top();
        if (i == pos)v.push_back(el);
        v.push_back(t);
        s.pop();
        i++;
    }
    s = copy_vector_to_stack(v);
}
Time minimum(St s)
{
    Time m = s.top();
    Vec v = copy_stack_to_vector(s);
    while (!s.empty())
    {
        if (s.top() < m) m = s.top();
        s.pop();
    }
    s = copy_vector_to_stack(v);
    return m;
}
Time maximum(St s)
{
    Time m = s.top();
    Vec v = copy_stack_to_vector(s);
    while(!s.empty())
    {
        if (s.top() > m) m = s.top();
        s.pop();
    }
    s = copy_vector_to_stack(v);
    return m;
}
void dobavka(St& s, Time el)
{
    Vec v;
    Time t;
    while (!s.empty())
    {
        t = s.top()+el;
        v.push_back(t);
        s.pop();
    }
    s = copy_vector_to_stack(v);
}
void delet_stack(St& s, Time el)
{
    Vec v;
    Time t;
    while (!s.empty())
    {
        t = s.top();
        if (!(t == el))v.push_back(t);
        s.pop();
    }
    s = copy_vector_to_stack(v);
}
void add_vector(Vec& v, Time el)
{
    v.insert(v.begin(), el);
}
Vec make_vector(int n)
{
    Vec v;
    for (int i = 0; i < n; i++)
    {
        Time a;
        a.set_min(rand() % 60);
        a.set_sec(rand() % 60);
        a.proverkSec();
        v.push_back(a);
    }
    return v;
}

void print_vector(Vec v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        cout << endl;
    }
}
void print_stack(St s)
{
    Vec v;
     while(!s.empty())
     {
         v.push_back(s.top());
         cout << s.top() << " ";
         s.pop();
         cout << endl;
     }
    v = copy_stack_to_vector(s);
    
}
int main()
{
    try
    {
        Time t;
        St s;
        int n;
        cout << "n ?";
        cin >> n;
        s = make_stack(n);
        print_stack(s);
        cout << endl;
        Add_to_stack(s,maximum(s), 0);
        print_stack(s);
        cout << endl;
        delet_stack(s, minimum(s));
        print_stack(s);
        cout << endl;
        cout << "Srednee=" << sredee(s) << endl;
        dobavka(s, sredee(s));
        print_stack(s);
        cout << endl;
    }
    catch (int)
    {
        cout << "Error!";
    }
}