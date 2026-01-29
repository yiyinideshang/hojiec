#include <iostream>
#ifndef _COMPLEX_
#define _COMPLEX_

class complex
{
public:
    complex(double r = 0,double i = 0)
    :re(r),im(i)
    {   }
    complex& operator += (const complex& x);//operator +=运算符重载+=函数的声明
    double real() const  {return re;}//常函数，保证常对象能够调用
    double imag() const  {return im;}//常函数，保证常对象能够调用

private:
    double re,im;

    friend complex& _doapl (complex*, const complex&);//友元函数必须在这里进行声明
};

//前置声明
complex operator + (const complex& x, const complex& y);
complex operator + (const complex& x, double y);
complex operator + (double x, const complex& y);
std::ostream& operator << (std::ostream& os, const complex& x); 

//内联全局函数_doap1 返回complex&，实现+=
inline complex&
_doapl(complex* ths,const complex& r)
{
    ths->re += r.re;
    ths->im += r.im;
    //自由取得friend 的 private 成员
    return *ths;
}

//内联complex类的成员函数operator +=，将+=操作交给_doap1函数去做
inline complex& 
complex::operator += (const complex& r)
{
    return _doapl(this,r);//交给友元函数去做+=
    //谁调用 谁是this指向的对象
}

//重载运算符+
inline complex
operator + (const complex& x,const complex& y)//常引用，只能调用常成员函数
{
    return complex(x.real()+y.real(),x.imag()+y.imag());
}
inline complex
operator + (const complex& x,double y)
{
    return complex(x.real()+y,x.imag());
}
inline complex
operator + (double x,const complex& y)
{
    return complex(x+y.real(),y.imag());
}

//重载运算符<<,必须使用全局函数方式
inline std::ostream& 
operator << (std::ostream& os,const complex& x)
{
    return os<<'('<<x.real()<<','<<x.imag()<<')';
}

//complex c1(9,8);
// std::cout<<c1; 
//因为<<要求左操作符是 std::ostream 类型，等价于：operator<<(std::cout, c1);
//如果写成 成员函数方式，则左操作符必须是类对象 等价于：c1.operator<<(cout)，与使用习惯不符，因此使用全局函数方式
#endif


//使用模版，告知编译器 运行是决定 T的类型
// template<typename T>
// class complex
// {
// public:
//     complex(T r = 0;T i = 0)
//     :re(r),im(i){}
//     complex& operator += (const complex&);
//     T real() const {return re;}
//     T imag() const {return im;}
// private:
//     T re;
//     T im;

//     frined complex& _doapl (complex*, const complex&);
// };

//后续使用
// {
//  complex<double> c1(2.5,1.5) ;
//  complex<int> c2(2,6);
//  c2 += c1;
// }