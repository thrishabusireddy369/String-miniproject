
#include "header.h"

int main()
{
    String s1,s2,s3,s4,s5,s6,s7("Embedded"),s8,s9,s10,s11,s12;

    cout<<"Enter string s1"<<endl;
    cin>>s1;
    cout<<"s1 = "<<s1<<endl;

    s2=s1;
    cout<<"After s2=s1 : "<<s2<<endl;

    String s13(s1);
    cout<<"Copy constructor s13 : "<<s13<<endl;

    cout<<"2nd element of s1 : "<<s1[2]<<endl;

    strcpy(s3,s1);
    cout<<"After strcpy(s3,s1) : "<<s3<<endl;

    strncpy(s4,s1,3);
    cout<<"After strncpy(s4,s1,3) : "<<s4<<endl;

    cout<<"Enter string s5"<<endl;
    cin>>s5;

    cout<<"strcmp(s1,s5) : "<<strcmp(s1,s5)<<endl;
    cout<<"strncmp(s1,s5,2) : "<<strncmp(s1,s5,2)<<endl;

    cout<<"s1<s5  : "<<(s1<s5)<<endl;
    cout<<"s1<=s5 : "<<(s1<=s5)<<endl;
    cout<<"s1>s5  : "<<(s1>s5)<<endl;
    cout<<"s1>=s5 : "<<(s1>=s5)<<endl;
    cout<<"s1==s5 : "<<(s1==s5)<<endl;
    cout<<"s1!=s5 : "<<(s1!=s5)<<endl;

    cout<<"Enter string s6"<<endl;
    cin>>s6;

    cout<<"Length of s6 : "<<strlen(s6)<<endl;

    strupr(s6);
    cout<<"Uppercase : "<<s6<<endl;

    strlwr(s6);
    cout<<"Lowercase : "<<s6<<endl;

    strrev(s6);
    cout<<"Reverse : "<<s6<<endl;

    char *p;

    p=strchr(s7,'e');
    if(p)
        cout<<"strchr : Character found"<<endl;
    else
        cout<<"strchr : Character not found"<<endl;

    p=strrchr(s7,'e');
    if(p)
        cout<<"strrchr : Character found"<<endl;
    else
        cout<<"strrchr : Character not found"<<endl;

    cout<<"Enter substring s8"<<endl;
    cin>>s8;

    p=strstr(s7,s8);
    if(p)
        cout<<"Substring found"<<endl;
    else
        cout<<"Substring not found"<<endl;

    cout<<"Enter strings s10 and s11"<<endl;
    cin>>s10>>s11;

    s12=s10+s11;
    cout<<"Using + operator : "<<s12<<endl;

    p=strcat(s3,s4);
    cout<<"Using strcat() : "<<p<<endl;

    p=strncat(s10,s11,2);
    cout<<"Using strncat() : "<<p<<endl;

    return 0;
}

