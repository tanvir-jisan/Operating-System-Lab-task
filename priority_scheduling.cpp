#include<bits/stdc++.h>
using namespace std;
int gt = 0;
struct process{
   string pid;
   int at, bt, pt;
   bool done = false;
};
void process_exe(process &p){
   while (p.bt > 0){
       cout << "Time : " << gt << " | Executing : " << p.pid
            << " | BT remaining : " << p.bt << endl;
       p.bt--;
       gt++;
   }
   cout << p.pid << " Execution done at time " << gt << endl;
}
int main(){
   process arr[] = {
       {"P1",3,2,1},
       {"P2",5,1,3},
       {"P3",6,7,4},
       {"P4",3,3,1}
   };
   int len = sizeof(arr)/sizeof(arr[0]);
   int completed = 0;
   while(completed < len){
       int idx = -1;
       for(int i = 0; i < len; i++){
           if(arr[i].at <= gt && !arr[i].done){
               if(idx == -1){
                   idx = i;
               }
               else{
                   if(arr[i].pt < arr[idx].pt){
                       idx = i;
                   }
                   else if(arr[i].pt == arr[idx].pt){
                       if(arr[i].at < arr[idx].at){
                           idx = i;
                       }
                       else if(arr[i].at == arr[idx].at){
                           if(arr[i].bt < arr[idx].bt){
                               idx = i;
                           }
                       }
                   }
               }
           }
       }

       if(idx != -1){
           process_exe(arr[idx]);
           arr[idx].done = true;
           completed++;
       }
       else{
           cout << "Time : " << gt << " | Idle Time" << endl;
           gt++;
       }
   }
   cout << "All process executed" << endl;
   return 0;
}
