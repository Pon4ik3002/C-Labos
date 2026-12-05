#pragma once
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
class Time
{
public:
	Time();
	Time(int,int);
	Time(const Time&);
	Time operator =(const Time&);
	bool operator ==(const Time&);
	void proverkSec();
	friend ostream& operator <<(ostream& out, const Time& t);
	friend istream& operator >>(istream& in, Time& t);
	friend fstream& operator <<(fstream& fout, const Time& t);
	friend fstream& operator >>(fstream& fin, Time& t);
	~Time();
public:
	int min;
	int sec;
};

