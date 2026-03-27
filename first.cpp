#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int points[n];
    for(int i=0;i<n;i++){
        cin>>points[i];
    }

    int score1=points[0];
    int score2=0;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        score1+=points[i];
        else
        score2+=points[i];
    }
    if(score1>=score2)
    cout<<score1;
    else
    cout<<score2;
cout<<max(score1,score2);
    
}
