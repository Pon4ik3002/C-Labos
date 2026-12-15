#pragma once
#include <iostream>
#include <vector>
using namespace std;
template <class T>
class Contiener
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
	Contiener(void);
	Contiener(int n);
	void Print();
	~Contiener(void);
};
template<class T>
inline T Contiener<T>::Srednee()
{
	T s = v[0];
	for (int i = 1; i < v.size(); i++)
		s = s + v[i];
	int n = v.size();
	return s / n;
}
template<class T>
inline void Contiener<T>::Add(T el, int pos)
{
	v.insert(v.begin() + pos, el);
}
template<class T>
inline T Contiener<T>::Max()
{
	T m = v[0];
	int n = 0;
	for (int i = 1; i < v.size(); i++)
		if (v[i] > m)
			m = v[i];

	return m;
}
template<class T>
inline void Contiener<T>::Del(T el)
{
	for (int i = 0; i < v.size(); i++) {
		if (v[i] == el) v.erase(v.begin() + i);
	}
}
template<class T>
inline T Contiener<T>::Min()
{
	T temp = v[0];
	for (int i = 1; i < v.size(); i++)
	{
		if (temp > v[i]) temp = v[i];
	}
	return temp;
}
template<class T>
inline void Contiener<T>::Dobavka(T el)
{
	for (int i = 0; i < v.size(); i++) {
		v[i] = v[i] + el;
		v[i].proverkSec();
	}
}
template <class T>
Contiener<T>::Contiener()
{
	len = 0;
}
template <class T>
Contiener<T>::~Contiener(void) {

}
template <class T>
Contiener<T>::Contiener(int n)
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
void Contiener<T>::Print()
{
	for (int i = 0; i < v.size(); i++)
	{
		v[i].proverkSec();
		cout << v[i] << " ";
		cout << endl;
	}
}

