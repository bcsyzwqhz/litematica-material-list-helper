#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
vector<string>dat;
int main()
{
	string path,ttl,t,itn;
	ifstream fin;
	ofstream fout;
	int avl=0,mis=0,tot=0;
	cout<<"csv file path:";
	getline(cin,path);
	try
	{
		fin.open(path);
		fin>>ttl;
		while(fin>>t)
			dat.push_back(t);
		fin.close();
		for(int i=0;i<dat.size();i++)
		{
			cout<<dat[i]<<endl;
			string name[4],buf="";
			int cnt=0;
			for(auto c:dat[i])
			{
				if(c==',')
					name[++cnt]=buf,buf="";
				else
					buf+=c;
			}
			for(int i=0;i<4;i++)
				cout<<name[i]<<endl;
			cout<<endl;
		}
//		fout.open(path);
//		fout<<ttl<<endl;
//		for(auto it:dat)
//			fout<<it<<endl;
//		fout.close();	
	}
	catch(const exception& e)
	{
		cerr << e.what() << '\n';
	}
	cout<<"Done!"<<endl;
	return 0;
}