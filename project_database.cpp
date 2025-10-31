#include<iostream>
#include<string>
#include<fstream>
#include<malloc.h>
using namespace std;
bool loginPage(){
 string username;
 int password;
 cout<<"-----Login page-----"<<endl;
 cout<<"enter username:";
 cin>>username;
 cout<<"enter password:";
 cin>>password;
 if(username==String && password==int){
    return true;
 }
 else{
    cout<<"invalid"<<endl;
    cout<<"try again"<<endl;
    cout<<"cancel"<<endl;
    cout<<" enter userchoice"<<endl;
    int choice;
    cin>>choice;
    if(choice==1){
      return loginPage();
   }
 else{
    return false;
 }
 }
}
struct node{
    string name;
    int experience;
    string qualification;
    string skill;
    string contact;
    struct node*left;
    struct node*right;
};
    struct node* createNode(string name, int experience,string qualification,string skill,string contact){
        struct node *p;
      p=(struct node*)malloc(sizeof(struct node));
      p->name=name;
      p->experience=experience;
      p->qualification=qualification;
      p->skill=skill;
      p->contact=contact;
      p->left=NULL;
      p->right=NULL;
      return p;
    }
    struct node* insert(struct node*root, string name, int experience,string qualification, string skill,string contact){
        struct node*n =createNode(name,experience, qualification,skill,contact);
        if(root==NULL)
        return n;
            struct node*prev=NULL;
    while(root!=NULL){
        prev=root;
        if(name==root->name){
            return root;
        }
       else if(name<root->name){
          root=  root->left;
        }
        else{
           root= root->right;
        }
    }
    if(name<prev->name){
        prev->left=n;
    }
    else{
        prev->right=n;
    }
    return root;
    }
    void saveTofile(string name,int experience,string qualification,string skill,string contact){
        ofstream fout("project_database.txt",ios::app);
        fout<<"Name:"<<name<<endl;
        fout<<"Experience:"<<experience<<endl;
        fout<<"Qualifition:"<<qualification<<endl;
        fout<<"skill:"<<skill<<endl;
        fout<<"contact:"<<contact<<endl;
        fout.close();
    }
 void Inorder(struct node*root){
    if(root!=NULL){
        Inorder(root->left);
        cout<<"------Resume Detail-----"<<endl;
        cout<<"Name:"<<root->name<<"experience:"<<root->experience<<"qualification:"<<root->qualification<<"skill:"<<root->skill
        <<"contact:"<<root->contact<<endl;
        Inorder(root->right);
    }
}
int main(){
    cout<<"-------Welcome to Resume Database-------"<<endl;
    cout<<"login"<<endl;
    cout<<"Exit"<<endl;
    cout<<"Enter your choice"<<endl;
    int choice;
    cin>>choice;
    if(choice==1){
        if(loginPage()){
        cout<<"login successful ,Opening resume page...."<<endl;
        struct node*root=NULL;
        int n;
        cout<<"Enter number of resume to store:";
        cin>>n;
        for(int i=0;i<n;i++){
            string name;
            int experience;
            string qualification;
            string skill;
            string contact;
            cout<<"enter name:";
            cin>>name;
            cout<<"Enter experience:";
            cin>>experience;
            cin.ignore();
            cout<<"Enter qualification:";
            getline(cin,qualification);
            cout<<"Enter skill:";
            getline(cin,skill);
            cout<<"Enter contact:";
            getline(cin,contact);
            root=insert(root,name,experience,qualification,skill,contact);
            saveTofile(name,experience,qualification,skill,contact);
            cout<<"...Store Resume data for..."<<" "<<name<<" "<<"Successfully"<<endl;
        
         cout<<"...stored Resume Data"<<endl<<name<<" "<<experience<<" "<<qualification<<" "<<skill<<" "<<contact<<" "<<endl;
        }
        Inorder(root);
    }else{
        cout<<"login failed and cancelled"<<endl;
    }
    }
    else if(choice==2){
        cout<<"Exit program"<<endl;
    }
    else{
        cout<<"invalid choice";
    }
    return 0;
    
}