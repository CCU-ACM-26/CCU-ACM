#include<iostream>
#include<vector>
#include<string>

using namespace std;

int function(vector<string> en,vector<long long> n1,long long num){
    vector<long long> stack;
    long long zc,zc1;
    stack.push_back(num);
    for(int i=0,j=0;i<en.size();i++){
        if(en[i]=="NUM"){//1:NUM添加
            stack.push_back(n1[j]);
            j++;
        }
        else if(en[i]=="POP") stack.pop_back();//2:POP删除
        else if(en[i]=="INV"){//3:INV反转
            zc=stack.back();
            stack.pop_back();
            stack.push_back(zc*(-1));
        }
        else if(en[i]=="DUP"){//4:DUP复制
            zc=stack.back();
            stack.push_back(zc);
        }
        else if(en[i]=="SWP"){//5:SWP交换
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            stack.push_back(zc),stack.push_back(zc1);
        }
        else if(en[i]=="ADD"){//6:相加
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            stack.push_back(zc+zc1);
        }
        else if(en[i]=="SUB"){//7:相减
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            stack.push_back(zc1-zc);
        }
        else if(en[i]=="MUL"){//8:相乘
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            stack.push_back(zc1*zc);
        }
        else if(en[i]=="DIV"){//9:相除
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            if(zc==0) goto error;
            stack.push_back(zc1/zc);
        }
        else if(en[i]=="MOD"){//10:取模
            zc=stack.back(),stack.pop_back();
            zc1=stack.back(),stack.pop_back();
            if(zc==0) goto error;
            stack.push_back(zc1%zc);
        }
        else if(en[i]=="END") break;//11:结束

        if(stack.back()>1000000000||stack.back()<-1000000000) goto error;
    }
    if(stack.size()>1) goto error;
    return stack.back();
error:return 1000000001;
}

int main(){
    ios::sync_with_stdio(false);
    
    long long n,num,ans;
    vector<string> en;
    vector<long long> stack,n1;
    string cz;
    while(cin>>cz){
        num=0;
        en.push_back(cz);
        if(cz=="NUM"){
            cin>>cz;
            //cout<<cz[0]-48<<endl;
            for(int i=0;i<cz.size();i++){
                num*=10;
                num+=cz[i]-48;
            }
            n1.push_back(num);
        }
        //cout<<en.back()<<" ";
        //cout<<num<<" ";
        if(cz=="END") break;
    }
    
    cin>>n;
    while(n--){
        cin>>num;
        ans=function(en,n1,num);
        if(ans>1000000000) cout<<"ERROR"<<endl;
        else cout<<ans<<endl;
    }
    return 0;
}