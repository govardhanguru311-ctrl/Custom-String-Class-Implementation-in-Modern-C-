#include<iostream>
#include"mystring.h"
using namespace std;

int main()
{
        int i;

        String s1("VECTOR INDIA");            //creation of string using parametrise constructor
        String s2="EMBEDDED SYSTEMS";

        String s3(s1);                      //creation of string using copy constructor
        String s4=s2;

        String s5,str1,str2;                //creation of string using default constructor

        s5=s1+s2;                          //concatination using '+' operator
        cout<<"s1+s2: "<<s5<<endl;

        cout<<"s1[i]: ";                    //Character access using the subscript operator.
        for(i=0;i<12;i++)
                cout<<s1[i];
        cout<<endl;

        String name,id;                    // Input and output using the stream operators.
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Name: "<<name<<"\t"<<"Id: "<<id<<endl;

        /*All relational operator*/
        if(s1==s2)
                cout<<"s1 is equal to s2"<<endl;
        if(s1>s2)
                cout<<"s1 is greater than s2"<<endl;
        if(s1<s2)
                cout<<"s1 is less than s2"<<endl;
        if(s1>=s2)
                cout<<"s1 is greater than or equal to s2"<<endl;
        if(s1<=s2)
                cout<<"s1 is less than or equal to s2"<<endl;
        if(s1!=s2)
                cout<<"s1 is not equal to s2"<<endl;

        /*All string function*/

        cout<<"strlen(s1): "<<strlen(s1)<<endl;

        cout<<"strcpy: "<<strcpy(str1,s2)<<endl;

        cout<<"strncpy: "<<strncpy(str2,s2,11)<<endl;

        cout<<"strcat: "<<strcat(str1,s1)<<endl;
        cout<<"strncat: "<<strncat(str2,s1,6)<<endl;

        cout<<"strupr(s2): "<<strupr(s2)<<endl;

        cout<<"strlwr(s1): "<<strlwr(s1)<<endl;

        cout<<"strrev(s1): "<<strrev(s1)<<endl;

        cout<<"strchr(s2,'E') : "<<strchr(s2,'E')<<endl;
        cout<<"strrchr(s2,'E') : "<<strrchr(s2,'E')<<endl;

        //      cout<<"strstr: "<<strstr(s2,"FINE")<<endl;
        char *result=strstr(s2,"FINE");
        if(result!=nullptr)
                cout<<"strstr:"<<result<<endl;
        else
                cout<<"strstr:substring not found"<<endl;

        str1="Mars is red";
        str2="Moon is cool";

        if(strcmp(str1,str2)==0)
                cout<<"str1==str2"<<endl;
        else if(strcmp(str1,str2)==1)
                cout<<"str1>str2"<<endl;
        else
                cout<<"str1<str2"<<endl;

        cout<<"strncmp: "<<strncmp(str1,str2,4)<<endl;

}
