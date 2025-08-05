//Priority scheduling without arrival time
#include<bits/stdc++.h>
using namespace std;

struct process{
    int id,pr,bt,ct,wt;
};

bool compareTwoid(process a, process b){
        return a.id<b.id;
}

bool compareTwopr(process a, process b){
        return a.pr<b.pr;
}

int main(){

    cout<<"Enter the number of process: "<<endl;
    int n,j=1; cin>>n;
    process p[n];
    cout<<"Enter burst time and priority together: "<<endl;
    for(int i=0;i<n;i++){
        cin>>p[i].bt>>p[i].pr;
        p[i].id=i+1;
    }

    //lower the number higher the priority
    sort(p, p+n, compareTwopr );

    p[0].ct=p[0].bt;
    p[0].wt=p[0].ct-p[0].bt;
    float sum=0.0;

    for(int i=1;i<n;i++){
    p[i].ct=p[i-1].ct+p[i].bt;
    p[i].wt=p[i].ct-p[i].bt;
    sum=sum+p[i].wt;
    }

    sort(p, p+n, compareTwoid );
    cout<<"Process\t"<<"Priority\t"<<"BT\t"<<"WT"<<endl;
    for(int i=0;i<n;i++){
     cout<<p[i].id<<"\t"<<p[i].pr<<"\t\t"<<p[i].bt<<"\t"<<p[i].wt<<endl;
    }

    cout<<endl;
    float avg=float(sum/float(n));
    cout<<"Average waiting time is: "<<setprecision(2) <<avg<<endl;

    return 0;
}