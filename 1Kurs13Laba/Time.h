#pragma once
#include <iostream>
using namespace std;
class Time //сравнение,деление на инт,сложение с тиме
{
	int min, sec;
public:
	Time() { min = 0; sec = 0; };
	Time(int m, int s) { min = m; sec = s; }
	Time(const Time& t) { min = t.min; sec = t.sec; }
	~Time() {};
	void proverkSec();
	int get_min() { return min; }
	int get_sec() { return sec; }
	void set_min(int m) { min = m; }
	void set_sec(int s) { sec = s; }
	Time& operator = (const Time& t) ;
	Time& operator +(const Time&) const;
	Time operator /(const int&);
	bool operator == (const Time& t) const;
	bool operator >(const Time& t) const;
	bool operator <(const Time& t) const;
	friend istream& operator>> (istream& in, Time& t);
	friend ostream& operator<< (ostream& out, const Time& t);
};

