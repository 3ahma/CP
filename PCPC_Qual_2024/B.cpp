#include <bits/stdc++.h>
#define endl '\n'
#define ggft ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define int long long
 
using namespace std;
 
 
//int arr[200000];
int32_t main(){
    ggft;
 
    int n;cin>>n;
    int a;
    string word;
    stack<char> stk;
    while(n--){
        cin>>a>>word;
        int counterI=0;
        string outputstring="";


        for(int i=0;i<word.size();i++){
            if(word[i]=='i')counterI++;
        }
        

        if(counterI%2==0){//don't do don't do .... (even I's)
        cout<<"moath"<<endl;
            int isI=0;
            int counter=0;//on even don't , odd do.

            for(int i=0;i<word.size();i++){
            if(word[i]=='i')isI=1;

            if(isI==0){
                stk.push(word[i]);
            }
            else{//pop all before
                if(counter%2==0){//output without rev.
                    counter++;

                        string tmp="";
                        while(!stk.empty()){
                                tmp.push_back(stk.top());
                                stk.pop();
                        }
                        reverse(tmp.begin(),tmp.end());
                        outputstring+=tmp;


                }
                else {//output with rev.
                    counter++;
                        string tmp="";
                        while(!stk.empty()){
                                tmp.push_back(stk.top());
                                stk.pop();
                        }
                        
                        outputstring+=tmp;

                }
            }
            isI=0;
                 }
            
        }

        else{//do don't do don't ....(odd I's)
            int isI=0;
            int counter=0;//on even do , odd don't.

            for(int i=0;i<word.size();i++){
            if(word[i]=='i')isI=1;

            if(isI==0){
                stk.push(word[i]);
            }
            else{//pop all before
                if(counter%2==1){//output without rev.
                    counter++;

                        string tmp="";
                        while(!stk.empty()){
                            cout<<"imm oath"<<endl;
                                tmp.push_back(stk.top());
                                stk.pop();
                        }
                        reverse(tmp.begin(),tmp.end());
                        outputstring+=tmp;


                }
                else {//output with rev.
                    counter++;
                        string tmp="";
                        while(!stk.empty()){
                                tmp.push_back(stk.top());
                                stk.pop();
                        }
                        
                        outputstring+=tmp;

                }
            }
            isI=0;
                 }

        }

cout<<outputstring<<endl;
    }
}
