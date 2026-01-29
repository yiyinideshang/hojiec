// git config --global user.name "yiyinideshang"
// git config --global user.email 2779271357@qq.com
#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 10
typedef struct LNode* List;
struct LNode{
    int data;
    List Next;
};
struct LNode L;
List PtrL;
//求表长
int Length(List PtrL)
{
    List p = PtrL;
    int j = 0;
    while(p){
        p = p->Next;
        j++;
    }
    return j;
}
//查找，按序号
List FindKth(int K,List PtrL)
{
    List p = PtrL;
    int i = 1;
    while(p!=nullptr&&i<K)
    {
        p = p->Next;
        i++;
    }
    if(i == K)
    {
        return p;//找到第K个，返回指针
    }
    else
    {
        return NULL;//否则，返回空
    }
}
//查找，按值查找
List Find(int x,List PtrL)
{
    List p = PtrL;
    while(p!=nullptr&&p->data!=x)
    {
        p = p->Next;
    }
    return p;
}
//插入
List Insert(int x,int i,List PtrL)
{
    List p,s;
    if(i == 1)
    {
        s = (List)malloc(sizeof(struct LNode));
        s->data = x;
        s->Next = PtrL;
        return s;
    }
    p = FindKth(i-1,PtrL);
    if(p == NULL)
    {
        printf("参数i错");
        return NULL;
    }
    else
    {
        s = (List)malloc(sizeof(struct LNode));
        s->data = x;
        s->Next = p->Next;
        p->Next = s;
        return PtrL;
    }
}
//删除
List Delete(int i,List PtrL)
{
    List p,s;
    if(i==1)
    {
        s = PtrL;
        if(PtrL != NULL)
        {
            PtrL =PtrL->Next;
        }
        else
        {
            return NULL;
        }
        free(s);
        return PtrL;
    }
    p = FindKth(i-1,PtrL);
    if(p==NULL)
    {
        printf("第%d个元素不存在",i-1);
        return NULL;
    }
    else if(p->Next == NULL)
    {
        printf("第%d个元素不存在",i);
        return NULL;
    }
    else
    {
        s = p->Next;
        p->Next = s->Next;
        free(s);
        return PtrL;
    }
    
}
int main()
{
    
    return 0;
}