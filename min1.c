#include <stdio.h>
int main()
{
    int choice, qty;
    float price=0,total=0,gst,final_bill;
    printf("<<<<<<<<<< Welcome To KK's Kitchen >>>>>>>>>>\n");
    printf("<<<---------- Grab The Menu ---------->>>\n");

    do
    {
        printf("1:-Veg Paradise\n");
        printf("2:-Non Veg Smoky Secrets\n");
        printf("3:-Exit And Generate Bill\n");
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
            
            case 1:
              printf("\n<<<---Veg Paradise--->>>\n");
              printf("1.Paneer Buteer Masala:-250\n");
              printf("2.Veg Biryani:-200\n");
              printf("3.Dal Fry:-200\n");
              printf("4.Kaju Curry:-300\n");
              printf("5.Jira Rice:-150\n");
              printf("Enter item number:");
              int vegchoice;
              scanf("%d",&vegchoice);

              printf("Enter quantity:");
              scanf("%d",&qty);

              if(vegchoice == 1)
                price = 250 * qty; 
              else if (vegchoice == 2)
                price = 200 * qty;
              else if (vegchoice == 3)
                price = 200 * qty;   
              else if (vegchoice == 4)
                price = 300 * qty;  
              else if (vegchoice == 5)
                price = 150 * qty;  
              else
                printf("Sorry we don't have this item\n");
            
              total+=price;
              break;
            
            case 2:
            
              printf("\nNon Veg Smoky Secrets\n");
              printf("1.Chiken Masala:-300\n");
              printf("2.Chiken Biryani:-250\n");
              printf("3.Chiken Dry:-450\n");
              printf("4.Chiken Curry:-400\n");
              printf("5.Jira Rice:-150\n");
              printf("Enter item number:");
              int nonvegchoice;
              scanf("%d",&nonvegchoice);

              printf("Enter quantity:");
              scanf("%d",&qty);
              price = 0;
              if(nonvegchoice == 1)
               price = 300 * qty; 
              else if (nonvegchoice == 2)
               price = 250 * qty;
              else if (nonvegchoice == 3)
               price = 450 * qty;   
              else if (nonvegchoice == 4)
               price = 400 * qty;  
              else if (nonvegchoice == 5)
               price = 150 * qty;  
              else
              printf("Sorry we don't have this item\n");
            
              total+=price;
              break;

            case 3:
              printf("\nGenerating Bill\n");
              break;

            default:
               printf("Invalid choice!\n");
               price = 0;  
        }
    }
    while(choice!=3);

    gst=total*0.18;
    final_bill = total+gst;

    printf("\n<-----Your Bill----->\n");
    printf("Total Amount = %.2f\n",total);
    printf("GST(18%%) = %.2f\n",gst);
    printf("Final Bill = %.2f\n",final_bill);

    return 0;
}