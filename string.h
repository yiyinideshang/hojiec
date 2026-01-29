#include <cstring>
#include <iostream>
#ifndef _MYSTRING_
#define _MYSTIRNG_
class String
{
public:
    String(const char* cstr = 0);
    String(const String& str);
    String& operator= (const String& str);
    ~String();
    char* get_c_str() const {return m_data;}
private:
    char* m_data;
};

//构造函数
inline 
String::String(const char* cstr = 0)
{
    if(cstr)
    {
        m_data = new char[strlen(cstr)+1];
    }
    else
    {
        m_data = new char[1];
        *m_data = '\0';
    }
}
//析构函数
inline
String::~String()
{
    delete[] m_data;
}

//拷贝构造
inline 
String::String(const String& str)
{
    m_data = new char[strlen(str.m_data)+1];
    strcpy(m_data,str.m_data);
}

//拷贝赋值
inline 
String& String::operator=(const String& str)
{
    if(this == &str)
        return *this;//避免自我赋值
    delete[] m_data;
    m_data = new char[strlen(str.m_data)+1];
    strcpy(m_data,str.m_data);
    return *this;
}

//运算符重载<<
std::ostream& operator<<(std::ostream& os,const String& str)
{
    // os<<str.get_c_str();
    // return os;
    return os<<str.get_c_str();
}
#endif