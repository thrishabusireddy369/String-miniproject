#include<iostream>
using namespace std;
int my_strlen(const char *);
void my_strcpy(char *,const char *);
/*int my_strlen(const char *s1)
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
  }*/
 class String
   {
   char *s;
   public:
    String()
   {
  s=0;
  }
  String(const char *p)
  {
  s=new char[my_strlen(p)+1];
  my_strcpy(s,p);
  }

  String& operator = (const String &t)//operator =
  {
          if(this!=&t)
          { delete[] s;
  s=new char[my_strlen(t.s)+1];
  my_strcpy(s,t.s);
          }
  return *this;
  }
  String(const String &t)
  {
  s=new char[my_strlen(t.s)+1];
  my_strcpy(s,t.s);
  }
  char& operator [] (int i)
  {
  return s[i];
  }
  ~String()
  {
  //cout<<"Destructor"<<endl;
  delete[]s;
  }
String operator+ (String t)
{
String temp;
int i,j;
temp.s=new char [my_strlen(s)+my_strlen(t.s)+1];
for(i=0;s[i]!='\0';i++)
{
temp.s[i]=s[i];
}
for(j=0;t.s[j]!='\0';j++)
{
temp.s[i+j]=t.s[j];
}
temp.s[i+j]='\0';
return  temp;
}
void getdata()
{
s=new char[100];
cin>>s;
}
friend istream& operator>>(istream &,String &);
  friend ostream& operator<<(ostream &,String &);
  friend void strcpy(String &,String &);
  friend void strncpy(String &,String &,int);
  friend int strcmp (String &,String &);
  friend int strncmp(String &,String &,int );
friend bool operator < (String &,String &);
  friend bool operator <= (String &,String &);
  friend bool operator > (String &,String &);
  friend bool operator >= (String &,String &);
  friend bool operator == (String &,String &);
  friend bool operator != (String &,String &);
 friend void strrev (String &);
 friend void strupr(String &);
 friend void strlwr(String &);
friend int strlen(String &);
friend char* strchr(String &,char);
friend char* strrchr(String &,char);
friend char* strcat(String &,String &);
friend  char* strncat(String &,String &,int);
friend char * strstr(String &,String &); 
  };

