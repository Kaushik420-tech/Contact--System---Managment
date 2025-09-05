#include<stdio.h>
struct Contact
{
    char name[50];
    char phone[50];
    char email[50];
};


void addContacts(){
     FILE *file;

    file=fopen("contact.txt", "a");
    if(file==NULL){
        printf("The File does not exist:");
    }
    else{
        struct Contact contact;
        fflush(stdin);
        printf("File is opened:\n");       
        printf("Enter Name: ");
        printf("Enter Phone:");
        fgets(contact.phone, sizeof(contact.phone), stdin);

        printf("Enter email: ");
        fgets(contact.email, sizeof(contact.email), stdin);
         //write to the file
         fprintf(file, "%s%s%s", contact.name, contact.phone, contact.email);
         printf("added to Contact Managment System");
    fclose(file);
    }
}
void displayContacts()
{

    FILE *file;
    file=fopen("contact.txt", "r");
    if(file==NULL){
        printf("File does not exist:");
    }
    else{
        struct Contact contact;
        printf("Contacts.\n");
        // (fscanf(file, " %[^\n] %[^\n] %[^\n]", name, phone, email)!=EOF);
        while((fscanf(file, " %[^\n] %[^\n] %[^\n]", contact.name, contact.phone, contact.email)!=EOF)){
            printf("Name :%s\n Phone: %s\n Email: %s\n\n", contact.name, contact.phone, contact.email);
        }
        fclose(file);
    }
}
int main()
{
//    addContacts();
   //displayContacts();

   int choice;
   do{
    printf("\nContact Managment System\n");
    printf("1. Adding Contacts\n");
    printf("2. Displaying Contacts\n");
    printf("3. Existing Contact Managment System.\n");
    printf("Please enter your choice:");
    scanf("%d", &choice);

    switch(choice){
    case 1:
        addContacts();
        break;
    case 2:
        displayContacts();
        break;
    case 3:
        printf("Existing...\n");
        break;
    default:
        printf("Invalid choice! Please Try Again.");
   }

}while(choice!=3);

   

   return 0;

}