#include <stdio.h>
int main()
{
    int inventory[2][3][4];
    int section, shelf, item;
    printf("Enter the quantity of each item:\n");
    for (section = 0; section < 2; section++)
    {
        for (shelf = 0; shelf < 3; shelf++)
        {
            for (item = 0; item < 4; item++)
            {
                printf("Section %d, Shelf %d, Item %d: ", section + 1, shelf + 1, item + 1);
                scanf("%d", &inventory[section][shelf][item]);
            }
        }
    }
    int section_total[2] = {0};
    for (section = 0; section < 2; section++)
    {
        for (shelf = 0; shelf < 3; shelf++)
        {
            for (item = 0; item < 4; item++)
            {
                section_total[section] += inventory[section][shelf][item];
            }
        }
    }
    printf("\nTotal items in each section:\n");
    for (section = 0; section < 2; section++)
    {
        printf("Section %d: %d items\n", section + 1, section_total[section]);
    }
    int max_total = 0, max_section = 0, max_shelf = 0;
    for (section = 0; section < 2; section++)
    {
        for (shelf = 0; shelf < 3; shelf++)
        {
            int shelf_total = 0;
            for (item = 0; item < 4; item++)
            {
                shelf_total += inventory[section][shelf][item];
            }
            if (shelf_total > max_total)
            {
                max_total = shelf_total;
                max_section = section;
                max_shelf = shelf;
            }
        }
    }
    printf("\nShelf with the highest total quantity: ");
    printf("Section %d, Shelf %d with %d total items\n", max_section + 1, max_shelf + 1, max_total);
    return 0;
}
