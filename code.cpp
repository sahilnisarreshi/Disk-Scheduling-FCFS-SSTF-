#include<iostream>
#include<algorithm>
#include<climits>
#include<vector>
#include<cmath>
using namespace std; 

void FCFS(vector<int> requests,int head){
    cout<<"-------First Come First Serve---------"<<endl<<head;
    int total = 0;
    for(int r:requests){
        total = abs(head-r);
        head = r;
        cout<<"-> "<<r;
    }
    cout<<endl<<"The total Head movement is: "<<total<<endl;
    cout<<"The Average Head movement is: "<<total/requests.size()<<endl;
}

void SSTF(vector<int> requests,int head){
    int total = 0;
    vector<bool> done(requests.size(),false);
    for(int i=0;i<requests.size();i++){
        int idx =-1; int dist = INT_MAX;
        for(int j =0;i<requests.size();j++){
            if(!done[j]&&requests[i]<dist){
                dist=abs((head-requests[i]) <dist);
                idx=j;
            }
        }
        done[idx]=true;
        total+=abs(head-requests[idx]);
        head=requests[idx];
        head=requests[idx];
        cout << " -> " << head;
    }
    cout << "\nTotal Head Movement: " << total;
    cout << "\nAverage Head Movement: " << (float)total / requests.size() << "\n";
}
int main(){
    int n,head,disksize;
    string direction;
    cout<<"enter number of requests:";
    cin>>n;

    cout<<"enter the requests:";
    vector<int>requests(n);
    for(int i=0;i<n;i++){
        cin>>requests[i];
    }

    cout<<"initial head position:";
    cin>>head;
    
    cout<<"enter disk size:";
    cin>>disksize;

    cout << "Enter direction (left/right): ";
    cin >> direction;

    FCFS(requests,head);
    SSTF(requests,head);
}