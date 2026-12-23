#include "header.h"
int my_strlen(const char *s1)
{
int len;
for(len=0;s1[len];len++);
return len;
}
 void my_strcpy(char *s1,const char *s2)
  {
 int i;
  for(i=0;s2[i];i++)
  s1[i]=s2[i];
  s1[i]=s2[i];
  }
  istream& operator>>(istream &in,String &t)
{
    char temp[100];

    in>>temp;

    delete []t.s;
    t.s=new char[my_strlen(temp)+1];
    my_strcpy(t.s,temp);

    return in;
}
  ostream& operator<<(ostream &out,String &t)
{
    out<<t.s;
    return out;
}
  void strcpy(String &t1,String &t2)
{
    if(&t1==&t2)
        return;

    delete []t1.s;
    t1.s=new char[my_strlen(t2.s)+1];

    int i;
    for(i=0;t2.s[i];i++)
        t1.s[i]=t2.s[i];

    t1.s[i]='\0';
}
  void strncpy(String &t1,String &t2,int n)
  {
    delete []t1.s;
    t1.s=new char[n+1];

    int i;
    for(i=0;i<n && t2.s[i];i++)
        t1.s[i]=t2.s[i];

    t1.s[i]='\0';
  }
  int strcmp(String &t1,String &t2)
  {
  int i=0;
  while(t1.s[i]==t2.s[i] && t1.s[i]!='\0')
  i++;
  return t1.s[i]-t2.s[i];
  }
  int strncmp(String &t1,String &t2,int n)
{
    int i=0;

    while(i<n && t1.s[i]==t2.s[i] && t1.s[i]!='\0')
        i++;

    if(i==n)
        return 0;

    return t1.s[i]-t2.s[i];
}

  bool operator < (String &t1,String &t2)
  {
 if(strcmp(t1,t2)<0)
 return 1;
 else
 return 0;
 }
 bool operator <= (String &t1,String &t2)
 {
 if(strcmp(t1,t2)<=0)
 return 1;
 else
 return 0;
 }
 bool operator >= (String &t1,String &t2)
 {
 if(strcmp(t1,t2)>=0)
 return 1;
 else
 return 0;
 }
 bool operator > (String &t1,String &t2)
 {
 if(strcmp(t1,t2)>0)
 return 1;
else 
return 0;
}
bool operator == (String &t1,String &t2)
 {
if(strcmp(t1,t2)==0)
 return 1;
else
 return 0;
 }
 bool operator != (String &t1,String &t2)
 {
 if(strcmp(t1,t2)!=0)
 return 1;
else
 return 0;
 }
 void strrev(String &t1)
{ int len,i,j;
        char temp;
        for(len=0;t1.s[len]!='\0';len++);
        for(i=0,j=len-1;i<j;i++,j--)
        {
                temp=t1.s[i];
                t1.s[i]=t1.s[j];
                t1.s[j]=temp;
         }
}
int strlen(String &t)
{
        int len;
        for(len=0;t.s[len]!='\0';len++);
        return len;
}
void strupr(String &t)
{
        int i;
        for(i=0;t.s[i];i++)
        {
        if(t.s[i]>='a' && t.s[i]<='z')
                t.s[i]=t.s[i]-32;
        }
}

void strlwr(String &t)
{
        int i;
        for(i=0;t.s[i];i++)
        {
        if(t.s[i]>='A' && t.s[i]<='Z')
                t.s[i]=t.s[i]+32;
        }
}
char * strchr(String &t,char ch)
{
int i;
for(i=0;t.s[i];i++)
{
if(t.s[i]==ch)
return &(t.s[i]);
}
return 0;
}
char * strrchr(String &t,char ch)
{
int i;
char *p=0;
for(i=0;t.s[i];i++)
{
if(t.s[i]==ch)
p=&(t.s[i]);
}
if(ch=='\0')
return &t.s[i];
return p;
}
char * strcat(String &t1,String &t2)
{
    int i,j;

    char *temp=new char[my_strlen(t1.s)+my_strlen(t2.s)+1];

    for(i=0;t1.s[i];i++)
        temp[i]=t1.s[i];

    for(j=0;t2.s[j];j++)
        temp[i+j]=t2.s[j];

    temp[i+j]='\0';

    delete []t1.s;
    t1.s=temp;

    return t1.s;
}
char * strncat(String &t1,String &t2,int n)
{
    int i,j;

    char *temp=new char[my_strlen(t1.s)+my_strlen(t2.s)+1];

    for(i=0;t1.s[i];i++)
        temp[i]=t1.s[i];

    for(j=0;t2.s[j] && j<n;j++)
        temp[i+j]=t2.s[j];

    temp[i+j]='\0';

    delete []t1.s;
    t1.s=temp;

    return t1.s;
}
char * strstr(String &t1,String &t2)
{
int i,j,k;
for(i=0;t1.s[i]!='\0';i++)
{
k=i;
j=0;
while(t1.s[k]==t2.s[j] && t2.s[j]!='\0')
{
k++;
j++;
}
if(t2.s[j]=='\0')
return &t1.s[i];
} 
return 0;
}

