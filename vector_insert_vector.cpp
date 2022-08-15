#include<bits/stdc++.h>

using namespace std;

int main()
{
	vector<int> vec {1,2,3,4};

	vector<int> vec2 {100,200,300,400};

	vec.insert(vec.begin()+2,vec2.begin()+1,vec2.end()-1);

	for(auto i=vec.begin();i<vec.end();i++)
	{
		cout<<*i<<" ";
	}

	return 0;
}
