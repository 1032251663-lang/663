#include <stdio.h>

int stack[5], top = -1, ch, x, i;

int main()
{
    do
    {
        printf("\n1.Push\n2.Display\n3.Pop\n4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                if(top==4)
                    printf("Overflow");
                else
                {
                    printf("Enter element: ");
                    scanf("%d",&x);
                    stack[++top]=x;
                }
                break;

            case 2:
                if(top==-1)
                    printf("Stack Empty");
                else
                {
                    for(i=top;i>=0;i--)
                        printf("%d ",stack[i]);
                }
                break;

            case 3:
                if(top==-1)
                    printf("Underflow");
                else
                    printf("Deleted = %d",stack[top--]);
                break;

            case 4:
                if(top==-1)
                    printf("Stack Empty");
                else
                {
                    for(i=top;i>=0;i--)
                        printf("%d ",stack[i]);
                }
                break;

            case 5:
                printf("Exit");
                break;
        }
    } while(ch!=5);

    return 0;
}
