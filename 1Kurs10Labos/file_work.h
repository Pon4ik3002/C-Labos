#pragma once
#include "Time.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int dobavit_znachenie(const char* f_name, Time k) {
	fstream temp("temp", ios::out);
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	int i = 0; Time t;
	while (stream >> t)
	{
		if (stream.eof())break;
		i++;
		if (t == k) 
		{
			t.min += 1;
			t.sec += 30;
			t.proverkSec();
		}
		temp << t;
	}
	stream.close(); temp.close();
	remove(f_name);
	rename("temp", f_name);
	return i;
}
int delet_zapis(const char* f_name, Time k) {
	fstream temp("temp", ios::out);
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	int i = 0; Time t;
	while (stream >> t)
	{
		if (stream.eof())break;
		i++;
		if (!(t == k)) temp << t;
	}
	stream.close(); temp.close();
	remove(f_name);
	rename("temp", f_name);
	return i;
}
int change_file(const char* f_name, int k, Time tt)
{
	fstream temp("temp", ios::out);
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	int i = 0; Time t; int l = 0;
	char x;
	while (stream >> t)
	{
		if (stream.eof())break;
		i++;
		if (i = k)
		{
			cout << t << "- if changing... Continue[y/n]?\n";
			cin >> x;
			if (x == 'n' || x == 'N')break;
			temp << tt;
			l++;
		}
		else temp << t;
	}
	stream.close();
	temp.close();
	remove(f_name);
	rename("temp", f_name);
	return l;
}
int add_end(const char* f_name, Time tt)
{
	fstream stream(f_name, ios::app);
	if (!stream)return -1;
	stream << tt;
	return 1;
}
int add_file(const char* f_name, int k, Time tt)
{
	fstream temp("temp", ios::out);
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	int i = 0; Time t;int l = 0;
	while (stream >> t)
	{
		if (stream.eof())break;
		i++;
		if (i == k)
		{
			tt.proverkSec();
			temp << tt;
			l++;
		}
		t.proverkSec();
		temp << t;
	}
	stream.close(); temp.close();
	remove(f_name);
	rename("temp", f_name);
	return l;
}
int del_file(const char* f_name,int k)
{
	fstream temp("temp", ios::out);
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	int i = 0; Time t;
	while(stream>>t)
	{
		if (stream.eof())break;
		i++;
		if (i != k) temp << t;
	}
	stream.close(); temp.close();
	remove(f_name);
	rename("temp", f_name);
	return i;
}
int print_file(const char* f_name)
{
	fstream stream(f_name, ios::in);
	if (!stream)return -1;
	Time t; 
	int i = 0;
	while (stream >> t)
	{
		t.proverkSec();
		cout << t << "\n";
		i++;
	}
	stream.close();
	return i;
}
int make_file(const char* f_name)
{
	fstream stream(f_name, ios::out | ios::trunc);
	if (!stream)return -1;
	int n;
	Time t;
	cout << "N?\n"; cin >> n;
	for (int i = 0; i < n; i++)
	{
		cin >> t;
		stream << t ;
	}
	stream.close();
	return n;
}