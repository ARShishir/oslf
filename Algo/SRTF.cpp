#include<bits/stdc++.h>
using namespace std;

struct process{
 int at,id,ct,tat,bt,remaining,wt;
};


int main(){

    int n;
    cout<<"Enter the number of process: "<<endl;
    cin>>n;

    process p[n];

    cout<<"Enter the AT and BT together: "<<endl;
    for(int i=0;i<n;i++){
        p[i].id=i+1;
        cin>>p[i].at>>p[i].bt;
        p[i].remaining=p[i].bt;
    }


    int time=0, min_remaining, shortest=-1, ct=0;
    bool found;

    while(ct<n){
        found=false;
        min_remaining=100000;
        for(int i=0;i<n;i++){
            if(p[i].at<=time && p[i].remaining>0 && p[i].remaining<min_remaining){
            min_remaining=p[i].remaining;
            shortest=i;
            found=true;

            }
        }

        if(!found){
        time++;
        continue;
        }

        time++;
        p[shortest].remaining--;

        if(p[shortest].remaining==0){
        ct++;
        p[shortest].ct=time;

        p[shortest].tat=p[shortest].ct-p[shortest].at;
        p[shortest].wt=p[shortest].tat-p[shortest].bt;

        }

    }

    cout<<"ID\tAT\tBT\tCT\tTAT\tWT"<<endl;
    for(int i=0; i<n;i++){
    cout<<p[i].id<<"\t"<<p[i].at<<"\t"<<p[i].bt<<"\t"<<p[i].ct<<"\t"<<p[i].tat<<"\t"<<p[i].wt<<endl;

    }

    return 0;
}