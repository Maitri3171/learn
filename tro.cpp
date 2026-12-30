// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         long long a,b;
//         cin>>a>>b;
//         if(a%2==0){
//             if(b>=a){
//                 if(b%a!=0){
//                     cout<<-1<<endl;
//                 }
//                 else{
//                     long long d=b/a;
//                     int e=0;
//                     // bool ok=false;
//                     // for(int i=0;i<=72;i++){
//                     //     if(d==pow(2,i)){
//                     //         ok=true;
//                     //         e=i;
//                     //         break;
//                     //     }
//                     // }
//                     while(d > 1 && d % 2 == 0){
//     d /= 2;
//     e++;
// }

//                     if(d==1){
//                         long long steps=0;
//                         steps+=e/3;
//                         e=e%3;
//                         steps+=e/2;
//                         e=e%2;
                        
//                         cout<<steps+e<<endl;


//                     }
//                     else{
//                         cout<<-1<<endl;
//                     }

//                 }
//             }



//             else{
//                 if(a%b!=0){
//                     cout<<-1<<endl;
//                 }
//                 else{
//                     long long d=a/b;
//                     int e=0;
//                     // bool ok=false;
//                     // for(int i=0;i<=72;i++){
//                     //     if(d==pow(2,i)){
//                     //         ok=true;
//                     //         e=i;
//                     //         break;
//                     //     }
//                     // }
//                     while(d > 1 && d % 2 == 0){
//     d /= 2;
//     e++;
// }

//                     if(d==1){
//                         long long steps=0;
//                         steps+=e/3;
//                         e=e%3;
//                         steps+=e/2;
//                         e=e%2;
                        
//                         cout<<steps+e<<endl;

//                     }
//                     else{
//                         cout<<-1<<endl;
//                     }
//                 }

//             }

// }

// //hjh



//               else{
//                 if(b>=a){
//                     if(b%a!=0){
//                     cout<<-1<<endl;
//                 }
//                 else{
//                     long long d=b/a;
//                     int e=0;
//                     // bool ok=false;
//                     // for(int i=0;i<=72;i++){
//                     //     if(d==pow(2,i)){
//                     //         ok=true;
//                     //         e=i;
//                     //         break;
//                     //     }
//                     // }
//                     while(d > 1 && d % 2 == 0){
//     d /= 2;
//     e++;
// }

//                     if(d==1){
//                         long long steps=0;
//                         steps+=e/3;
//                         e=e%3;
//                         steps+=e/2;
//                         e=e%2;
                        
//                         cout<<steps+e<<endl;

//                     }
//                     else{
//                         cout<<-1<<endl;
//                     }

//                 }
                    
//                 }
//                 else{
//                     cout<<-1<<endl;
//                 }
//               }

//     }
// }



// #include<bits/stdc++.h>
//  using namespace std;
//  int main(){
    
//         int n;
//         cin>>n;
//         string s;
//         cin>>s;
//         int s1=0,s2=-1;
//         int val1=int(s[0]);
//         int val2=-1;
//         for(int i=0;i<n;i++){
//             if(int(s[i])<val1){
//                 s2=i;
//                 break;                
//             }   
//             else{
//                 s1=i;
//                 val1=int(s[i]);
//         }        
//         }
//         cout<<min(s1,s2)+1<<" "<<max(s1,s2)<<endl;       
//     }

 

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         string s;
//         cin>>s;
//         for(int i=0;i<n-1;i++){
//             if(s[i]=='B' && s[i+1]=='R'){
//                 s[i]=-1;
//                 s[i+1]='B';
                                
//             }
//             else if((s[i]=='R' && s[i+1]=='B') || (s[i]=='R' && s[i+1]=='R')){
//                 s[i]=-1;
//                 s[i+1]='B';
//             }
//             else{
//                 continue;
//             }
//     }
//     string s1="";
//     for(int i=0;i<n;i++){
//         if(s[i]!=-1){
//             s1.push_back(s[i]);
//         }
//     }
//     cout<<s1<<endl;
//     }
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         long long n,m,l1,r1,l2,r2;
//         cin>>n>>m>>l1>>r1>>l2>>r2;
//         int f=1,c=0;
//         while((f==1 && n-l1-1>=0) || (c==1 && m-l2-1>=0)){
//             if(f==1){
//                 n=n-l1-1;
//                 m=m+l1;
//                 f=0;
//                 c=1;
//             }
//             else{
//                 m=m-l2-1;
//                 n=n+l2;
//                 f=1;
//                 c=0;
//             }
//         }

//         if(f==1){
//             cout<<"Cat"<<endl;
//         }
//         else{
//             cout<<"Fish"<<endl;
//         }
//     }
// }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         long long n,m,l1,r1,l2,r2;
//         cin>>n>>m>>l1>>r1>>l2>>r2;
//         long long ff= l2-l1-1;
//         long long cc=l1-l2-1;
//         long long fs=n;
//         long long cs=m+l1;
//         long long flb=l1;
//         long long clb=l2;
         
//         long long fsurvival=(fs-flb)/abs(ff);
         
//         long long csurvival=(cs-clb)/abs(cc);
        
//         if(fs>flb && fsurvival>csurvival){
//             cout<<"Fish"<<endl;
//         }
//         else if(fs<flb){
//             cout<<"Cat"<<endl;
//         }

//         else if(cs>clb && fsurvival<csurvival){
//             cout<<"Cat"<<endl;
//         }
//         else if(cs<clb){
//             cout<<"Fish"<<endl;
//         }
//         else{
//             cout<<"Cat"<<endl;
//         }
//     }
// }
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        int nser[n];
        int nsel[n];

        int i=0;
        stack<int>st;
        while(i<n){
            if(st.empty()){
                nsel[i]=-1;
                st.push(arr[i]);
            }
            else{
                if(arr[i]>st.top()){
                    nsel[i]=st.top();
                    st.push(arr[i]);
                }
                else{
                    while(!st.empty() && st.top()>=arr[i]){
                        st.pop();
                    }
                    if(st.empty()){
                        nsel[i]=-1;
                        st.push(arr[i]);
                    }
                    else{
                        nsel[i]=st.top();
                        st.push(arr[i]);
                    }
                }
            }
            i++;
        }
        


        int j=n-1;
        stack<int>st1;
        while(j>=0){
            if(st.empty()){
                nser[j]=-1;
                st.push(arr[i]);
            }
            else{
                if(arr[j]>st.top()){
                    nser[j]=st.top();
                    st.push(arr[j]);
                }
                else{
                    while(!st.empty() && st.top()>=arr[j]){
                        st.pop();
                    }
                    if(st.empty()){
                        nser[j]=-1;
                        st.push(arr[j]);
                    }
                    else{
                        nser[j]=st.top();
                        st.push(arr[j]);
                    }
                }
            }
            j--;
        }
        

        long long ans=0;
        const long long MOD = 1000000007;
        for(int k=0;k<n;k++){
            if(nsel[k]!=-1 && nser[k]!=-1){
                ans+=1ll*((nsel[k]+1) *(nser[k]+1))%MOD;
            }
            else if(nsel[k]==-1 && nser[k]!=-1){
                ans+=1ll*(nser[k]+1)%MOD;
            }
            else if(nser[k]==-1 && nsel[k]!=-1){
                ans+=1ll*(nsel[k]+1)%MOD;
            }
            else{
                ans+=1;
            }
        }
        cout<<ans<<endl;


    }
};