#include<bits/stdc++.h>
#include<windows.h>
#include<conio.h>//_kbhit(),_getch()
using namespace std;
namespace io{//存档,.arc
    string user_name;
    bitset<100> init;
    void in_to(string s,string t="r"){freopen(s.c_str(),t.c_str(),stdin);}//设置读入
    void out_to(string s,string t="w"){freopen(s.c_str(),t.c_str(),stdout);}//设置输出
    void in_re(){freopen("CONIN$","r",stdin);}//重置输入
    void out_re(){freopen("CONOUT$","w",stdout);}//重置输出
}
namespace weapon{//武器库
    string name[100]={"木剑"};
    int dam[100]={5};
    string chara[100][100]={{"NONE"}};
    int cnt[100]={0};
    bitset<100> have;
}
void typeout(string s,int a=50,int b=1000){//打字机效果输出
    for(auto i:s){cout<<i;Sleep(a);}
    Sleep(b);
    cout<<endl;
}
void sign_up(){//注册
    system("cls");
    typeout("请输入你的名字(只能包含大小写英文字母,不能有其他特殊符号与中文,否则将影响存档)",30);
    while(true){
        cin>>io::user_name;
        io::user_name+=".arc";
        FILE *flag=fopen(io::user_name.c_str(),"r");
        if(flag==nullptr){fclose(flag);break;}
        else typeout("用户名已存在,请重新输入");
        system("cls");
    }
    io::out_to(io::user_name);
    io::user_name=io::user_name.substr(0,io::user_name.size()-4);
    io::user_name+=".wea";
    io::out_to(io::user_name);
    cout<<"武器拥有状态:";
    for(int i=0;i<100;i++) cout<<0;
    io::user_name=io::user_name.substr(0,io::user_name.size()-4);
    io::out_re();
    typeout("注册成功",50,2000);
    system("cls");
}
void sign_in(){//读入存档
    system("cls");
    typeout("请输入你的名字",30);
     while(true){
        cin>>io::user_name;
        io::user_name+=".arc";
        FILE *flag=fopen(io::user_name.c_str(),"r");
        if(flag==nullptr)typeout("用户名不存在,请重新输入");
        else {fclose(flag);break;}
        system("cls");
    }
    io::user_name=io::user_name.substr(0,io::user_name.size()-4);
    io::user_name+=".wea";
    io::in_to(io::user_name);
    cin>>weapon::have;
    io::user_name=io::user_name.substr(0,io::user_name.size()-4);
    io::in_re();
    typeout("存档读入成功",50,2000);
    system("cls");
}
void sign_in_or_up(){//登录页面
    system("cls");
    typeout("冒险者欢迎来到黑暗地下城,请选择:1.注册新账号 2.读取存档");
    while(true){
        if(_kbhit()){
            char s=_getch();
            if(s=='1'){sign_up();break;}
            else if(s=='2'){sign_in();break;}
        }
    }   
}
namespace cha{//.wea
    int cnt1=1;
    void init_1(){//预备一，武器获取

    }
    void init(int x){if(x==1)init_1();}
}
int main(){
    typeout("这是黑暗地下城");
    typeout("冒险者,你将面临着无穷的黑暗与挑战");
    typeout("请记住这些规则");
    typeout("糟了,我们没有时间了,接下来,你只能靠自己了");
    typeout("你一定要记住......");
    typeout("......活下去......才会有希望啊......",80,3000);
    system("cls");
    typeout("你眼前一片黑暗......",80,3000);
    system("cls");
    sign_in_or_up();
    for(int i=1;i<=cha::cnt1;i++) if(io::init[i])cha::init(i);
    return 0;
}