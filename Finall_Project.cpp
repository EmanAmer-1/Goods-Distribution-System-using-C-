#include<iostream>
#include<string>
using namespace std;
//This program is system distribute goods

//This class for enter by user his username & password
class UsePass{
private:
    string Username;
    string Password;
	public:
    //This constructor for initialized class attributes
    UsePass(){
	Username="E0115";
	Password="76189";
	}//end UsePass() constructor

    //This function for enter Username and password by user
void Enter_User(){
 UsePass Enter;
    int flag=1;
    string User;
    string Pass;
    
    cout<<"Please enter your username :";
    cin>>User;
    cout<<"Please enter your password :";
    cin>>Pass;
	
    /*If Username and password is incorrect give specific message and give user 3 tries to enter Username and password when enter incorrect 
    in try #3 he can't log in in system*/
    if((User!=Enter.Username) && (Pass!=Enter.Password)){
		cout<<"Your username and Password are incorrect"<<endl;
		cout<<"You have 3 tries to enter your Username and password "<<endl;
		while(flag<=3){
		cout<<"Please enter your username :";
		cin>>User;
		cout<<"Please enter your password :";
		cin>>Pass;
		if((User==Enter.Username) && (Pass==Enter.Password)){
			break;
		}
		if(flag==3){
		 cout<<"Unable to log in and use the program "<<endl;
         exit(1); /* Exiting the program with status code (1) that mean is a status code indicating that
                    the program has encountered an error or an abnormal condition and did not execute successfully */
         }
		flag++;
		}
}
    /*If Username incorrect give specific message and give user 3 tries to enter Username and password when enter incorrect 
    in try #3 he can't log in in system*/
    else if(User!=Enter.Username){
		cout<<"Your Username is incorrect"<<endl;
		cout<<"You have 3 tries to enter your Username and password "<<endl;
		while(flag<=3){
		cout<<"Please enter your username :";
		cin>>User;
		cout<<"Please enter your password :";
		cin>>Pass;
		if((User==Enter.Username) && (Pass==Enter.Password)){
			break;
		}
		if(flag==3){
		 cout<<"Unable to log in and use the program "<<endl;
         exit(1);/* Exiting the program with status code (1) that mean is a status code indicating that
                    the program has encountered an error or an abnormal condition and did not execute successfully */
         }
		flag++;
		}
		
	}/*If Password incorrect give specific message and give user 3 tries to enter Username and password when enter incorrect 
    in try #3 he can't log in in system*/
    else if(Pass!=Password){
		cout<<"Your Password is incorrect"<<endl;
		
		cout<<"You have 3 tries to enter your Username and password "<<endl;
		while(flag<=3){
		cout<<"Please enter your username :";
		cin>>User;
		cout<<"Please enter your password :";
		cin>>Pass;
		if((User==Enter.Username) && (Pass==Enter.Password)){
			break;
		}
		if(flag==3){
		 cout<<"Unable to log in and use the program "<<endl;
        exit(1);/* Exiting the program with status code (1) that mean is a status code indicating that
                    the program has encountered an error or an abnormal condition and did not execute successfully */
         }
		flag++;
		}
	}
	}//end Enter_User()
};//End UsePass class

//This struct for declared variables for assign imported goods data
struct Info_1 {
    string enter_import;//for name of import good
    int num_import;//for number of import goods
    string date;//for enter date when recieve import goods
    double cost;//cost for each one of import goods 
    string place;//for where recieve import goods
    double selling_price;//this variable selling price to find profit
    int num_export = 0; // Track the number of exported goods
};

//This struct for branches information
struct Branch_Info{
    string name;//for branch name
    string location;//for branch location
};

//This class for assign values of variables of goods and branches
class Import {
	//These private attributes and methods to use it just inside class
    int count = 0;
    Info_1 array[100];
    int size = 0;
    Branch_Info array_branches[100];
	int count_Branch=0;
    double Net_Profit=0;

    //This function for calculate specific Statistics
    void Statistic_operations(){
   
    double total_imported_quantity = 0;
    double total_exported_quantity = 0;

    for (int i = 0; i < count; i++) {
        total_imported_quantity += array[i].num_import;
        total_exported_quantity += array[i].num_export;
    }

double import_ratio = (total_imported_quantity > 0) ? (total_imported_quantity /  (total_imported_quantity+total_exported_quantity))*100: 0;
double export_ratio = (total_exported_quantity > 0) ?(total_exported_quantity / (total_imported_quantity+total_exported_quantity))*100 : 0;

    cout << "Import ratio: " << import_ratio<<" %"<< endl;
    cout << "Export ratio: " << export_ratio<<" %"<< endl;
    cout << "Net Profit: " << Net_Profit << endl;

    }//end Statistic()

	//These public functions
    public:

    /*This function for initialize imported goods (Names & number & 
    date for deliver these goods to branches & cost & place where recieved goods & selling price )*/
    void Enter_Import() {
        UsePass UP_1;
        for (int i = count; i < 99;) {
            cout << "Please enter name of # "<<i+1<<" imported good :";
            cin >> array[i].enter_import;
            cout << "Please enter number of # "<<i+1<<" imported good :";
            cin >> array[i].num_import;
            cout << "Please enter date when # "<<i+1<<" imported good arrived to warehouses:";
            cin >> array[i].date;
            cout << "Please enter cost of # "<<i+1<<" imported good :";
            cin >> array[i].cost;
            cout << "Please enter place where #"<<i+1<<" imported good :";
            cin >> array[i].place;
            cout << "Enter selling price of # "<<i+1<<" imported good :";
            cin >> array[i].selling_price;
            count++;
            string pre_screen;
            cout<<"Do you want back to the main screen (Yes or No):";
            cin>>pre_screen;
            if(pre_screen == "Yes"){
                UP_1.Enter_User();
            }else if (pre_screen=="No"){
                //Do nothing
            }
            string question_2;
            cout << "Do you want to add another import goods (Yes or No) :";
            cin >> question_2;
            if (question_2 == "Yes") {
                i++;
            } else if(question_2=="No") {
                break;
            }
        }
    }//end Enter_Import()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

	//This function for get values of import goods in pointer that pointing on these array values
    Info_1* getArray() {
        return array;
    }//end getArray()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

	//This function for save value of count
    int counter() {
        return count;
    }//end counter()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
	
    //This function for get values of branches in pointer that pointing on these array values
    Branch_Info* getBranch() {
        return array_branches;
    }//end getBranch()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    /*This function for printing all information of specific imported good and initialized number & names of branches
	, and determined one of branches to deliver goods to in specific date & amount and calculate profit then print it
	*/ 
    void Print_Info_Element(int index) {
        Info_1* Array = getArray();
        cout << "Name of imported good:" << Array[index - 1].enter_import << endl;
        cout << "Number of imported good:" << Array[index - 1].num_import << endl;
        cout << "Date of imported good:" << Array[index - 1].date << endl;
        cout << "Cost of imported good:" << Array[index - 1].cost << endl;
        cout << "Place where imported good:" << Array[index - 1].place << endl;
        cout << "Selling price of imported good:" << Array[index - 1].selling_price << endl;
    }//end Print_Info_Element()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
   
    //This function for detemined specific branch to distribute imported goods to it and find profit
    void Distribute_Place(int index){
         Info_1* Array = getArray();
        cout << "Distribute place:\n";
        cout << "Please enter number of shop branches: ";
        cin >> size;
        cout << "Enter names of shop branches:" << endl;
        
        for (int i = 0; i < size; i++) {
            cout << "Enter name of branch #" << i + 1 << " : ";
            cin >> array_branches[i].name;
            cout << "Enter location of branch #" << i + 1 << " : ";
            cin >> array_branches[i].location;
        }
        
        int num_branch;
        cout << "Select one of branches you want to deliver to: ";
        cin >> num_branch;
        cout << array_branches[num_branch - 1].name << endl;
		string date;
        cout << "Please enter date of delivery the goods to the branch: ";
        cin >>date;
        int amount;
        cout << "Please enter amount of this goods you want to deliver to branch: ";
        cin >> amount;
        if (amount <= Array[index - 1].num_import) {
            Array[index - 1].num_import -= amount;// Update imported goods count
             Array[index - 1].num_export += amount; // Update exported goods count
            double profit = (Array[index - 1].selling_price - Array[index - 1].cost) * amount;
            Net_Profit+=profit;//to find net profit
            cout << "The value of profit is = " << profit << endl;
            cout << "Name of imported good:" << Array[index - 1].enter_import << endl;
            cout << "Number of imported good:" << Array[index - 1].num_import << endl;
            cout << "Date of imported good:" << Array[index - 1].date << endl;
            cout << "Cost of imported good:" << Array[index - 1].cost << endl;
            cout << "Place where imported good:" << Array[index - 1].place << endl;
            cout << "Selling price of imported good:" << Array[index - 1].selling_price << endl;
        } else {
            cout << "Invalid amount" << endl;

        }
    }//end Distribute_Place function

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

	//This function for printing names of imported goods 
    void Print() {
        Info_1* Array = getArray();
        int count = counter();
        for (int i = 0; i < count; i++) {
            cout <<"# "<<i+1<<" : "<<Array[i].enter_import << endl;
        }
        int num;
        cout << "Select number of your import good you want to send to branch: ";
        cin >> num;
        Print_Info_Element(num);
        Distribute_Place(num);
    }//end Print()
	
    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

	//This function for print branches
    void Print_Branches() {
        Branch_Info* Arr_branch = getBranch();
        for (int i = 0; i < size; i++) {
            cout << "Branch # " << i + 1 << " " << Arr_branch[i].name << endl;
        }
    }//end Print_Branches()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

	//This function for delete specific branch from branches
    void Delete_Branch(int num) {
        if ((num < 0) || (num >= size)) {
            cout << "Invalid branch number." << endl;
            return;//get out from function
        }
        for (int i = num; i < size - 1; i++) {
            array_branches[i] = array_branches[i + 1];
        }
        size--;
        cout << "Remaining branches: " << endl;
        Print_Branches();
    }//end Delete_Branch()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for print branches after edit its info
	void Print_Branch_Edit(){
		for(int i=0;i<size;i++){
			cout<<"Branch Name is :"<<array_branches[i].name<<endl;
			cout<<"Branch Location is :"<<array_branches[i].location<<endl;
		}
	}//end Print_Branch_Edit()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for edit specific branch info
	void Edit_branch(int num_Branch){
		Branch_Info *Array_branch=getBranch();//This pointer for editing values of array_branches
		cout<<"Edit Name :";
		cin>>Array_branch[num_Branch].name;
		cout<<"Edit location :";
		cin>>Array_branch[num_Branch].location;
        Print_Branches();
		Print_Branch_Edit();
	}//end Edit_branch()

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for enter import goods information
    void Import_Enter(){ 
    string choice;
    cout << "Do you want to enter Import goods (Yes or No): ";
    cin >> choice;
    if (choice == "Yes") {
    Enter_Import();
    }else if(choice == "No"){
       return;//get out from function
    }
    }//end Import_Enter function

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for show goods and select one of them to distribute to specefic branch
    void Export_goods(){
    string choice_2;
    string choice_3;
    cout << "Export goods (Yes or No):";
    cin >> choice_2;
    if (choice_2 == "Yes") {
        cout << "Do you want to Show available goods in Main warehouse(Yes or No):";
        cin >> choice_3;
        if (choice_3 == "Yes") {
            Print(); 
        }else if(choice_3=="No"){
           return;//get out from function
        }
    }else if(choice_2 =="No"){
      //Do nothing
    }
    string prescreen;
    cout<<"Do you want to go to the previous screen (Yes or No) :";
    cin>>prescreen;
    if(prescreen=="Yes"){
       Import_Enter();
    }else if(prescreen == "No"){
    string main_screen;
    UsePass UP;
    cout<<"Do you want to back to main screen (Yes or No) :";
    cin>>main_screen;
    if(main_screen=="Yes"){
        UP.Enter_User();
    }else if(main_screen=="No"){
        return;//get out from function
    }
    }
    }//end Export_goods function

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for show our_branches  and if user want he can delete specific branch and he can edit specific branch
    void Our_Branches(){
    string showBranches;
	string deleteBranch;
    int branchNum;
    //Call Print_Branches & Delete_Branch function
    cout << "Our branches (Yes or No): ";
    cin >> showBranches;
    if (showBranches == "Yes") {
        Print_Branches();
        cout << "Delete if you want (Yes or No): ";
        cin >> deleteBranch;
        if (deleteBranch == "Yes") {
            cout << "Select one for delete: ";
            cin >> branchNum;
            Delete_Branch(branchNum - 1);
        }else if (deleteBranch =="No"){
            //Do nothing
        }
        cout<<"Do you want Edit branch information (Yes or No): ";
        string Edit_branch_choice;
        cin>>Edit_branch_choice;
        if(Edit_branch_choice == "Yes"){
            cout<<"Please enter number of branch you want to edit its info :";
            int num_branch;
            cin>>num_branch;
            Edit_branch(num_branch-1);
        }else if(Edit_branch_choice =="No"){
            //Do nothing
        }
    }
    string prescreen;
    cout<<"Do you want to go to the previous screen (Yes or No) :";
    cin>>prescreen;
    if(prescreen=="Yes"){
        Export_goods();
    }
    string main_screen;
    UsePass UP;
    cout<<"Do you want to back to main screen (Yes or No) :";
    cin>>main_screen;
    if(main_screen=="Yes"){
        UP.Enter_User();
    }
    }//end Our_Branches function

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //This function for calculate Statistics to find Import ratio ,Export ratio and Net profit
    void Statistic(){
    string statistic_Choice;
    cout<<"Statistic (Yes or No):";
    cin>>statistic_Choice;

    if(statistic_Choice == "Yes"){
         Statistic_operations();
    }else if(statistic_Choice =="No"){
        //Do nothing
    }
    UsePass UP;
    string prescreen;
    cout<<"Do you want to back to the previous screen (Yes or No):";
    cin>>prescreen;
    if(prescreen=="Yes"){
        Our_Branches();
    }
    string main_screen;
    cout<<"Do you want to back to the main screen (Yes or No):";
    cin>>main_screen;
    if(main_screen == "Yes"){
        UP.Enter_User();
    }else if(main_screen=="No"){
        return;//get out from function
    }
    }
};

int main() {
    UsePass UP;
    Import I;

    //Call Enter_User function
    UP.Enter_User();
    cout<<"**********************************************************************"<<endl;
    //Call Import_Enter
    I.Import_Enter();
    cout<<"**********************************************************************"<<endl;
    //Call Export_goods function
    I.Export_goods();
    cout<<"**********************************************************************"<<endl;
    //Call Our_Branches
    I.Our_Branches();
    cout<<"**********************************************************************"<<endl;
    //Call Statistic_call function
    I.Statistic();
   cout<<"**********************************************************************"<<endl;
    return 0;
}//end main