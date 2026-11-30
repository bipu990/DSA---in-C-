#include <stdio.h>
#include <stdlib.h>

struct node 
{
    int data ;
    struct node *next;
};

struct node *add_begun(struct node *first,int value)
{
    struct node *new = malloc (sizeof(struct node ));
    new->data = value;
    new->next = NULL;

    if (first == NULL)
    return new;

    new->next = first;
    first = new;

    return first;
}
struct node *add_last(struct node *first,int value)
{
    struct node *new = malloc (sizeof(struct node ));
    new->data = value;
    new->next = NULL;

    if (first == NULL)
    return new;

    struct node *s = first;

    while (s->next != NULL)
    {
        s = s->next;
    }
    s->next = new ;

    return first;
}
struct node *position(struct node *first,int value,int p)
{
    struct node *new = malloc (sizeof(struct node ));
    new->data = value;
    new->next = NULL;

    if (first == NULL)
    return first;
    
    if (p==1)
    {
        new->next = first;
        first = new;

        return first;
    }

    struct node *s = first;

    for (int i=1;i<p-1;i++)
    {
        s=s->next;
    }
    struct node *temp = s->next;
    s->next = new;
    new->next = temp;

    return first;
}
void Search (struct node *first,int value)
{
    if (first == NULL)
    return;

    struct node *s = first;
    while (s!=NULL)
    {
        if (s->data == value)
        {
            printf("Found");
            return;
        }
        s = s->next;
    }
    printf("Not Found");
   
    return;
}
struct node *dlet_vlu (struct node *first,int value)
{
    if (first == NULL)
    {
        return first;
    }
    if (first->data == value)
    {
        struct node *temp = first;
        first = first->next;
        free(temp);

        return first;
    }
    struct node *s = first;

    while (s->next!=NULL)
    {
        if (s->next->data == value)
        {
            struct node *temp = s->next;
            s->next = temp->next;
            free(temp);
            return first;
        }
        s = s->next;
    }
    return first;
}
struct node *dlet_bgn (struct node *first)
{
    if (first == NULL)
    {
        return first;
    }

    struct node *temp = first;
    first = first->next;
    free(temp);

    return first;
}
struct node *dlet_end(struct node *first)
{
    if (first == NULL)
    return first;
    if (first->next ==  NULL)   
    {
        free(first);
        first = NULL;
        return first;
    }

    struct node *s = first;
    while (s->next->next != NULL)
    {
        s = s->next;
    }
    free(s->next);
    s->next = NULL;

    return first;
}
struct node *updt(struct node *first,int value,int pos)
{
    if (first == NULL)
    return first;
    
    struct node *s = first;
    while (s!=NULL)
    {
        if (s->data == value)
        {
            s->data = pos;
            return first;
        }

        s = s->next;
    }
    return first;
}
void display(struct node *first)
{
    if (first == NULL)
    {
        printf ("There is no NODE");
        return;
    }
    struct node *s = first;
    while (s!=NULL)
    {
        printf ("%d\n",s->data);
        s = s->next;
    }
    return;
}
int main ()
{
    struct node *first = NULL;

    int chos = -1;

    while (chos!=0)
    {   
            printf("\n--- LINKED LIST MENU ---\n");
            printf("1. Insert at Beginning\n");
            printf("2. Insert at End\n");
            printf("3. Insert at Position\n");
            printf("4. Search\n");
            printf("5. Delete by Value\n");
            printf("6. Delete at Beginning\n");
            printf("7. Delete at End\n");
            printf("8. Update Value\n");
            printf("9. Display\n");
            printf("0. Exit\n");

            printf ("Input your choice : ");
            scanf ("%d",&chos);
            
            switch (chos)
            {
                case 1 :

                int x,y;
                printf ("Input the value : ");
                scanf ("%d",&x);

                printf ("Input the NUMBER : \n");
                for (int i=1;i<=x;i++)
                {
                    scanf ("%d",&y);
                    first =  add_begun(first,y);
                }
                display(first);
                break;

                case 2 :
                
                int m,n;
                printf ("Input a value : ");
                scanf ("%d",&m);
                
                printf ("Input the NUMBER :\n");

                for (int i=1;i<=m;i++)
                {
                    scanf ("%d",&n);
                    first = add_last(first,n);
                }                                                                                                                                                                                                                                                                                                                                           
                display(first);
                break;

                case 3 :
                
                int a,b,c;
                printf ("Input a value : ");
                scanf ("%d",&a);
                
                for (int i=1;i<=a;i++)
                {
                    printf ("Input the NUMBER : ");
                    scanf ("%d",&b);
                    printf ("Input the Position : ");
                    scanf ("%d",&c);
                    
                    first = position(first,b,c);
                }
                display (first);
                break;

                case 4 : 

                int g; 
                printf ("Input a value : ");
                scanf ("%d",&g);

                Search(first,g);
                break;

                case 5 :

                int t;
                printf ("Input a value : ");
                scanf ("%d",&t);

                first = dlet_vlu (first,t);
                display (first);
                break;

                case 6 :

                first = dlet_bgn(first);
                display(first);
                break;

                case 7:

                first = dlet_end (first);
                display(first);
                break;

                case 8:

                int v,w;
                printf("Input a value : ");
                scanf("%d",&v);
                printf("Input the position : ");
                scanf ("%d",&w);

                first = updt(first,v,w);
                display(first);

                break;

                case 10 : 

                display(first);
                break;
            }
    }

    return 0;
}
