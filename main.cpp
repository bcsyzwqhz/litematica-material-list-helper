#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int main()
{
	string path,data;
	ifstream fin;
	cout<<"csv file path:";
	getline(cin,path);
	try
	{
		fin.open(path);
		fin>>data;
	}
	catch(const exception& e)
	{
		cerr << e.what() << '\n';
	}
	cout<<data;
	
	return 0;
}