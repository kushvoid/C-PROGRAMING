#include <stdio.h>

struct Bank
{
    int mainBal;
    int withamount;
    int depositAmount;
};

void checkBalance(struct Bank *p)
{
    printf("\n balance = %d", p->mainBal);
}

void withdrawAction(struct Bank *p)
{

    p->mainBal = p->mainBal - p->withamount;
    printf("\n withdraw successfull");
}

void depositAction(struct Bank *p)
{
    p->mainBal = p->mainBal + p->depositAmount;
    printf("\n deposit successfull");
}

int main()
{
    struct Bank b = {10000, 2000, 5000};
    checkBalance(&b);
    withdrawAction(&b);
    checkBalance(&b);
    depositAction(&b);
    checkBalance(&b);
}