#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
vector<string>dat;
int main()
{
	string path,ttl,t;
	ifstream fin;
	cout<<"csv file path:";
	getline(cin,path);
	try
	{
		fin.open(path);
		getline(fin,ttl);
		while(getline(fin,t))
			dat.push_back(t);
	}
	catch(const exception& e)
	{
		cerr << e.what() << '\n';
	}
	for(auto it:dat)
		cout<<it<<endl;
	return 0;
}