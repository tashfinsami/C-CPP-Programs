#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector< int > v;
    v.push_back( 1 );
    v.push_back( 2 );
    v.push_back( 3 );
    vector< int > :: iterator i;

    for( i = v.begin(); i < v.end(); i++) {
        printf("%p\n", i);
        //cout<<*i<<endl;
        // ei khane gola kato!
    }

    printf("\n\n");

    for(auto i = v.begin(); i < v.end(); v.erase(i)) {
        printf("%p\t%p\n", v.end(), i);
        //cout<<*i<<endl;
        // ei khane gola kato!
    }
    printf("\n\n%p\t%p\n", v.end(), i);

    return 0;

}

