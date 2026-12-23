/*User define String class header file */

#ifndef HEADER
#define HEADER

#include<iostream>
using namespace std;

class String
{
    char *str = nullptr;

    public:
        String();          // default constructor

        String(const char *s);   // parameterized constructor

        String(const String &obj);     // Copy constructor

        ~String();             // Destructor

        String& operator=(const String &s2);

        const char* operator=(const char *s2);

        String operator+(String s2);

        char operator[](int idx);

        bool operator==(const String &s2);

        bool operator>(const String &s2);

        bool operator<(const String &s2);

        bool operator>=(const String &s2);

        bool operator<=(const String &s2);

        bool operator!=(const String &s2);

        friend ostream& operator<<(ostream &, const String &);
        friend istream& operator>>(istream &, String &);
        friend char* strcpy(String &, String);
        friend char* strncpy(String &, String, size_t);
        friend char* strcat(String &, String);
        friend char* strncat(String &, String, size_t);
        friend char* strrev(String &);
        friend int strlen(String);
        friend char* strupr(String &);
        friend char* strlwr(String &);
        friend char* strchr(String, char);
        friend char* strrchr(String, char);
        friend char* strstr(String, const char*);
        friend int strcmp(String, String);
        friend int strncmp(String, String, size_t);
};

#endif
