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
			sscanf(dat[i].c_str(),"%s,%d,%d,%d",itn.c_str(),&tot,&mis,&avl);
			cout<<itn<<endl;
			cout<<mis<<endl;
			int box=mis/1728;mis%=1728;
			int x64=mis/64;mis%=64;
			string add=","+to_string(box)+"*1728 + "+to_string(x64)+"*64 + "+to_string(mis);
			dat[i]+=add;
		}
		fout.open(path);
		fout<<ttl<<endl;
		for(auto it:dat)
			fout<<it<<endl;
		fout.close();	
	}
	catch(const exception& e)
	{
		cerr << e.what() << '\n';
	}
	cout<<"Done!"<<endl;
	return 0;
}