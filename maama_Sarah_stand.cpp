#include <stdio.h>

int main()
{
    int rolexQty, eggQty;
    int rolexCost, eggCost;
    int packing, discount, total;
    int dayTotal = 0;
    char takeaway;

    do
    {
        printf("Enter number of Rolex (0 to finish): ");
        scanf("%d", &rolexQty);

        if (rolexQty == 0)
        {
            printf("Day's total = %d\n", dayTotal);
        }
        else
        {
            printf("Enter number of extra eggs: ");
            scanf("%d", &eggQty);

            printf("Is this takeaway? (Y/N): ");
            scanf(" %c", &takeaway);

            if (rolexQty < 0 || eggQty < 0)
            {
                printf("Invalid order!\n");
            }
            else
            {
                rolexCost = rolexQty * 2000;
                eggCost = eggQty * 500;

                if (takeaway == 'Y' || takeaway == 'y')
                {
                    packing = 200;
                }
                else
                {
                    packing = 0;
                }

                if (rolexQty >= 5)
                {
                    discount = 1000;
                }
                else
                {
                    discount = 0;
                }

                total = rolexCost + eggCost + packing - discount;

                printf("Rolex cost: %d\n", rolexCost);
                printf("Egg cost: %d\n", eggCost);
                printf("Packing: %d\n", packing);
                printf("Discount: %d\n", discount);
                printf("Total to pay: %d\n", total);

                dayTotal = dayTotal + total;
            }
        }

    } while (rolexQty != 0);

    return 0;
}
