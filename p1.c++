#include<iostream>
#include<vector>
using namespace std;

struct Product {
    string code;
    string name;
    int quantity;
    double price;
};

vector<Product> inventory;

void addProduct() {
    Product p;
    cout<<"Enter product code: ";
    cin>>p.code;
    cout<<"Enter product name: ";
    cin>>p.name;
    cout<<"Enter product quantity: ";
    cin>>p.quantity;
    cout<<"Enter product price: ";
    cin>>p.price;
    inventory.push_back(p);
    cout<<"Product added successfully!\n";
}
void showProducts() {
    if (inventory.empty()) {
        cout<<"No product in inventory.\n";
        return;
    }
    cout<<"\n==== Product List ====\n";
    cout<<"code\tname\tquantity\tprice\n";

    for(const auto& p : inventory) {
        cout << p.code << "\t"
             << p.name << "\t"
             << p.quantity <<"\t"
             << p.price << endl;
    }
}

void searchProduct() {
    string code;
    cout<<"Enter product code to search: ";
    cin>>code;
    for(const auto& p : inventory) {
        if (p.code == code) {
            cout<<"\nProduct Found\n";
            cout<<"code: "<<p.code<<endl;
            cout<<"name: "<<p.name<<endl;
            cout<<"quantity: "<<p.quantity<<endl;
            cout<<"Pricr: $"<<p.price<<endl;
            return;
        }
    }
    cout<<"\mProduct not Found.\n";
}
void deleteProduct(){
    string code;
    cout<<"Enter Product Code to delete: ";
    cin>>code;

    for(auto it = inventory.begin(); it != inventory.end(); ++it){
        if(it->code == code){
            inventory.erase(it);
            cout<<"Product deleted successfully!\n";
            return;
        }
    }
    cout<<"Product not found.\n";
}
int main(){
    int choice;
    do{
        cout<<"\n==== INVENTORY MANAGEMENT SYSTEM ====\n";
        cout<<"1. Add Product \n";
        cout<<"2. show Products \n";
        cout<<"3. Search Product\n";
        cout<<"4. Delete Product\n";
        cout<<"5. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                addProduct();
                break;
            case 2:
                showProducts();
                break;
            case 3:
                searchProduct();
                break;
            case 4:
                deleteProduct();
                break;
            case 5:
                cout<<"Goodbye!\n";
                break;
            default:
                cout<<"Invalid choice. Please try again.\n";

        }
        
    }while (choice != 5);
         return 0;
        
       

        
    
}