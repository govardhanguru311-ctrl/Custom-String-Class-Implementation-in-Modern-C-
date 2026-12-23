/*User define String class functions*/

#include "mystring.h"

String::String()
{
    str = new char[1];
    str[0] = '\0';
}

String::String(const char *s)
{
    int i, l;
    for(l = 0; s[l]; l++);

    str = new char[l + 1];

    for(i = 0; i <= l; i++)
        str[i] = s[i];
}

String::String(const String &obj)
{
    int i, l;
    for(l = 0; obj.str[l]; l++);

    str = new char[l + 1];

    for(i = 0; i <= l; i++)
        str[i] = obj.str[i];
}

String::~String()
{
    if(str != nullptr)
        delete []str;
    str = 0;
}

String& String::operator=(const String &s2)
{
    if(this == &s2)
        return *this;

    int l, i;
    for(l = 0; s2.str[l]; l++);

    char *temp = new char[l + 1];

    for(i = 0; i <= l; i++)
        temp[i] = s2.str[i];

    delete[] str;
    str = temp;

    return *this;
}

const char* String::operator=(const char *s2)
{
    int l, i;
    for(l = 0; s2[l]; l++);

    if(str != nullptr)
        delete []str;

    str = new char[l + 1];

    for(i = 0; i <= l; i++)
        str[i] = s2[i];

    return s2;
}

String String::operator+(String s2)
{
    String temp;
    int l1, l2, i;

    for(l1 = 0; str[l1]; l1++);
    for(l2 = 0; s2.str[l2]; l2++);

    delete[] temp.str;

    temp.str = new char[l1 + l2 + 1];

    for(i = 0; i < l1; i++)
        temp.str[i] = str[i];

    for(i = 0; i <= l2; i++)
        temp.str[l1 + i] = s2.str[i];

    return temp;
}

char String::operator[](int idx)
{
    return str[idx];
}

bool String::operator==(const String &s2)
{
    int i = 0;
    while(str[i] && s2.str[i])
    {
        if(str[i] != s2.str[i])
            return 0;
        i++;
    }
    return str[i] == s2.str[i];
}

bool String::operator>(const String &s2)
{
    int i = 0;
    while(str[i] && s2.str[i])
    {
        if(str[i] > s2.str[i])
            return true;

        if(str[i] < s2.str[i])
            return false;
        i++;
    }

    return str[i] > s2.str[i];
}

bool String::operator<(const String &s2)
{
    int i = 0;
    while(str[i] && s2.str[i])
    {
        if(str[i] < s2.str[i])
            return true;

        if(str[i] > s2.str[i])
            return false;
        i++;
    }
    return str[i] < s2.str[i];
}

bool String::operator>=(const String &s2)
{
    int i = 0;
    while(str[i] && s2.str[i])
    {
        if(str[i] > s2.str[i])
            return true;
        if(str[i] < s2.str[i])
            return false;
        i++;
    }
    return str[i] >= s2.str[i];
}

bool String::operator<=(const String &s2)
{
    int i = 0;
    while(str[i] && str[i])
    {
        if(str[i] <= s2.str[i])
            return true;

        if(str[i] >= s2.str[i])
            return false;
        i++;
    }
    return str[i] <= s2.str[i];
}

bool String::operator!=(const String &s2)
{
    int i = 0;
    while(str[i] && str[i])
    {
        if(str[i] != s2.str[i])
            return true;
        i++;
    }
    return str[i] != s2.str[i];
}

/* Friend functions */

ostream& operator<<(ostream &out, const String &s)
{
    out << s.str;
    return out;
}

istream& operator>>(istream &in, String &s)
{
    in >> s.str;
    return in;
}

char* strcpy(String &s2, String s1)
{
    s2 = s1;
    return s2.str;
}

char* strncpy(String &s2, String s1, size_t n)
{
    size_t i;
    char *s = new char[n + 1];

    for(i = 0; i < n; i++)
        s[i] = s1.str[i];

    s2 = s;
    delete []s;
    return s2.str;
}

char* strcat(String &s2, String s1)
{
    s2 = s2 + s1;
    return s2.str;
}

char* strncat(String &s2, String s1, size_t n)
{
    size_t i;
    String temp;

    delete[] temp.str;
    temp.str = new char[n + 1];

    for(i = 0; i < n && s1.str[i] != '\0'; i++)
        temp.str[i] = s1.str[i];

    temp.str[i] = '\0';
    s2 = s2 + temp;

    return s2.str;
}

char* strrev(String &s1)
{
    int i, j, l;
    char ch;

    for(l = 0; s1.str[l]; l++);

    for(i = 0, j = l - 1; i < j; i++, j--)
    {
        ch = s1.str[i];
        s1.str[i] = s1.str[j];
        s1.str[j] = ch;
    }
    return s1.str;
}

int strlen(String s)
{
    int l;
    for(l = 0; s.str[l]; l++);
    return l;
}

char* strupr(String &s)
{
    int i;
    for(i = 0; s.str[i]; i++)
    {
        if((s.str[i] >> 5 & 1) && s.str[i] != ' ')
        {
            s.str[i] = s.str[i] - 32;
            // s.str[i] = s.str[i] & ~(1 << 5);
            // s.str[i] = s.str[i] ^ (1 << 5);
        }
    }
    return s.str;
}

char* strlwr(String &s)
{
    int i;
    for(i = 0; s.str[i]; i++)
    {
        if((s.str[i] >> 5 & 1) == 0)
            s.str[i] = s.str[i] + 32;
    }
    return s.str;
}

char* strchr(String s, char ch)
{
    int i;
    for(i = 0; s.str[i]; i++)
    {
        if(s.str[i] == ch)
            return &s.str[i];
    }
    return nullptr;
}

char* strrchr(String s, char ch)
{
    int i, l;
    for(l = 0; s.str[l]; l++);

    for(i = l - 1; i >= 0; i--)
    {
        if(s.str[i] == ch)
            return &s.str[i];
    }
    return nullptr;
}

char* strstr(String s, const char* sb)
{
    int i, p, q;

    if(sb[0] == '\0')
        return s.str;

    for(i = 0; s.str[i]; i++)
    {
        p = i;
        q = 0;

        while(s.str[p] && sb[q] && s.str[p] == sb[q])
        {
            p++;
            q++;
        }

        if(sb[q] == '\0')
            return &s.str[i];
    }
    return nullptr;
}

int strcmp(String s1, String s2)
{
    if(s1 == s2)
        return 0;
    else if(s1 > s2)
        return 1;
    else
        return -1;
}

int strncmp(String s1, String s2, size_t n)
{
    String s;
    if(s.str != nullptr)
        delete s.str;

    s.str = new char[n + 1];
    size_t i;

    for(i = 0; i < n; i++)
        s.str[i] = s2.str[i];

    if(s1 == s)
        return 0;
    else if(s1 > s)
        return 1;
    else
        return -1;
}
