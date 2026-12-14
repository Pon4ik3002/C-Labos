#pragma once
#include <vector>
#include "Time.h"
#include <iostream>
using namespace std;
template <class T>
class Vector
{
	vector <T> v;
public:
	int len;
public:
	T Srednee();
	void Add(T el, int pos);
	T Max();
	void Del(T el);
	T Min();
	void Dobavka(T el);
	Vector(void);
	Vector(int n);
	void Print();
	~Vector(void);
};
template<class T>
inline T Vector<T>::Srednee()
{
	T s = v[0];
	for (int i = 1; i < v.size(); i++)
		s = s + v[i];
	int n = v.size();
	return s / n;
}
template<class T>
inline void Vector<T>::Add(T el, int pos)
{
	v.insert(v.begin() + pos, el);
}
template<class T>
inline T Vector<T>::Max()
{
	T m = v[0];
	int n = 0;
	for (int i = 1; i < v.size(); i++)
		if (v[i] > m)
			m = v[i];

	return m;
}
template<class T>
inline void Vector<T>::Del(T el)
{
	for (int i = 0; i < v.size(); i++) {
		if (v[i] == el) v.erase(v.begin() + i);
	}
}
template<class T>
inline T Vector<T>::Min()
{
	T temp = v[0];
	for (int i = 1; i < v.size(); i++)
	{
		if (temp > v[i]) temp = v[i];
	}
	return temp;
}
template<class T>
inline void Vector<T>::Dobavka(T el)
{
	for (int i = 0; i < v.size(); i++) {
		v[i] = v[i] + el;
		v[i].proverkSec();
	}
}
template <class T>
Vector<T>::Vector()
{
	len = 0;
}
template <class T>
Vector<T>::~Vector(void) {

}
template <class T>
Vector<T>::Vector(int n)
{
	T a;
	for (int i = 0; i < n; i++)
	{
		cin >> a;
		v.push_back(a);
	}
	len = v.size();
}
template <class T>
void Vector<T>::Print()
{
	for (int i = 0; i < v.size(); i++)
	{
		v[i].proverkSec();
		cout << v[i] << " ";
		cout << endl;
	}
}
#pragma once
