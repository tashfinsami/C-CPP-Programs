#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector< int > v;
    v.push_back( 1 );
    v.push_back( 2 );
    v.push_back( 3 );
    vector< int > :: iterator i,j;

    for( i = v.begin(); i < v.end(); i++) {
        printf("%d\n", *i);
        //cout<<*i<<endl;
        // ei khane gola kato!
        if(*i==2)
        {
            j=i;
        }
    }

    printf("\n%d\n\n",*j);

    v.erase(j);

    for( j = v.begin(); j < v.end(); j++) {
        printf("%d\n", *j);
        //cout<<*i<<endl;
        // ei khane gola kato!
    }

    return 0;

}

