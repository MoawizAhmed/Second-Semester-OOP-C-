#include <iostream>
#include <string>
using namespace std;

class Engine{
	private:
		const string engineNo;
		int cc;
		string fuelType;
		float oilLevel;
		bool turbo;
	public:
		Engine(string engineNo,int cc,string fuelType,float oilLevel,bool turbo):engineNo(engineNo){
			this->cc=cc;
			this->fuelType=fuelType;
			this->oilLevel=oilLevel;
			this->turbo=turbo;
		}
		Engine():engineNo("N/A"),cc(0),fuelType("Petrol"),oilLevel(0.0),turbo(false){};	
		
		void setCc(int c) { cc=c; }
		void setFuelType(string type) { fuelType=type; }
		void setOilLevel(float level) { oilLevel=level; }
		void setTurbo(bool t) { turbo=t; }
		
		string getEngineNo()const { return engineNo; }
		int getCc()const { return cc; }
		string getFuelType() { return fuelType; }
		float getOilLevel() { return oilLevel; }
		bool getTurbo() { return turbo; }
		
		void displayEngineInfo(){
			cout<<"Engine Number: "<<engineNo<<endl;
			cout<<"CC: "<<cc<<endl;
			cout<<"Fuel Type: "<<fuelType<<endl;
			cout<<"Oil Level: "<<oilLevel<<endl;
			cout<<"Turbo: "<<turbo<<endl;	
		}
		void verifyEngineNo(){
  			if(engineNo != "N/A" && engineNo.length() > 5) {
        		cout<<"Engine Number "<<engineNo<<" is verified"<<endl;
    		} 
			else{
        		cout<<"Engine Number unverified"<<endl;
  			}
		}
		void checkEngineHealth(){
			if (cc == 0){
        		cout<<"Data Unavailable" << endl;
        		return; 
    		}
  			if(oilLevel>80) cout<<"Enigine Health: Excellent"<<endl;
    		else if(oilLevel>40) cout << "Enigine Health: Good"<<endl;
    		else cout << "Engine Health: Poor"<<endl;
		}
		float estimateMileage(){
			if (cc<=0) return 0.0;
 			if(fuelType == "Diesel") return 15.5;
    		if(cc <= 1000) return 18.0;
   			if(cc <= 1500) return 14.0;
    		return 10.5;
		}	
		void refilOil(float amount){
			if(amount>0){
				if(oilLevel>100) cout<<"Oil level is already full"<<endl;
				else{
					oilLevel+=amount;
					if(oilLevel>100)   oilLevel=100;
			    	cout<<"Oil refilled"<<endl;
			    }
			}
			else cout<<"Invalid input!"<<endl;
		}
		
};

class Vehicle{
	protected:
		string brand;
		string model;
		double price;
		int mileage;
		const int year;
		const string chassisNo;
	public:
		Vehicle(string brand,string model,double price,int mileage,int year,string chassisNo):year(year),chassisNo(chassisNo){
			this->brand=brand;
			this->model=model;
			this->price=price;
			this->mileage=mileage;
		}	
		Vehicle():brand("N/A"),model("N/A"),price(0.0),mileage(0),year(0000),chassisNo("0000-0000"){}
		void setBrand(string b){ brand=b; }
		void setModel(string m){ model=m; }
		void setPrice(double p){ price=p; }
		void setMileage(int mil){ mileage=mil; }
		  
		string getBrand(){ return brand; }
		string getModel(){ return model; }
    	double getPrice(){ return price; }
    	int getMileage(){ return mileage; }
    	int getYear()const{ return year; }
    	string getChassis()const{ return chassisNo; }
    	
    	void displayVehicleInfo(){
    		cout<<"Brand: "<<brand<<endl;
    		cout<<"Model: "<<model<<endl;
    		cout<<"Price: "<<price<<endl;
    		cout<<"Mileage: "<<mileage<<endl;
    		cout<<"Year: "<<year<<endl;
    		cout<<"Chassis Number: "<<chassisNo<<endl;		
		}
        void validateRegistration() {
        	if(chassisNo != "0000-0000") cout<<"Registration Verified."<<endl;
        	else cout<<"Registration Pending."<<endl;
    	}
   		void checkCondition() {
        	if(mileage<30000)  cout<<"Condition: Exellent"<<endl;
        	else if(mileage<100000) cout<<"Condition: Good"<<endl;
        	else cout<<"Condition: Poor"<<endl;
  		}
  		double tax(){
  			int age=2026-year;
  			if(age<3)	return price*0.02;
  			else if(age<10)	return price*0.01;
  			else  return 5000;
		  }
};

class Car:public Vehicle{
	private:
		int doors;
		string bodyType;
		string transmission;
		bool sunroof;
		Engine eng;
	public:
		Car(string brand,string model,double price,int mileage,int year,string chassisNo,int doors,string bodyType,string transmission,bool sunroof,Engine eng)
			:Vehicle(brand,model,price,mileage,year,chassisNo),eng(eng){
			this->doors=doors;
			this->bodyType=bodyType;
			this->transmission=transmission;
			this->sunroof=sunroof;
		}
		Car():doors(4),bodyType("Sedan"),transmission("Manual"),sunroof(false),Vehicle(),eng(){}	

		void setTransmission(string t) { transmission = t; }
    	void setSunroof(bool s) { sunroof = s; }

    	string getTransmission() { return transmission; }

    	void displayCarInfo(){
    		cout<<"Car Info"<<endl<<endl;
			displayVehicleInfo();
			cout<<"Doors: "<<doors<<endl;
			cout<<"Body Type: "<<bodyType<<endl;
			cout<<"Transmission: "<<transmission<<endl;
			cout<<"Sunroof: "<<sunroof<<endl;
			eng.displayEngineInfo();
		}
		void PerformanceReport(){
			cout<<"Performance Report"<<endl<<endl;
			eng.checkEngineHealth();
			cout<<"Estimated Fuel Average: "<<eng.estimateMileage()<<" km/l"<<endl;
			checkCondition();
		}
		void maintenanceAlert(){
        	if(mileage > 50000) cout << "Alert: Major service required for this " << brand << " " << model << endl;
        	else    cout << "Status: Routine maintenance is sufficient." << endl;
    	}
		void checkLuxuryStatus() {
 		   	cout<<"Feature Analysis"<<endl<<endl;
    		if(sunroof && transmission == "Automatic")   cout<<"Variant: Full Option (High Luxury Value)"<<endl;
    		else if(sunroof || transmission == "Automatic")  cout<<"Variant: Semi-Full (Modern Features)"<<endl;
    		else  cout<<"Variant: Standard"<<endl;
    	}
};

class User{
	protected:
		string name;
		int age;
		string contact;
		string email;
		const int userId;
		static int totalUsers;
	public:
		User(string name,int age,string contact,string email,int userId):userId(userId){
			this->name=name;
			this->age=age;
			this->contact=contact;
			this->email=email;
			totalUsers++;
		}
		User():name("Guest"),age(0),contact("0000"),email("N/A"),userId(0){totalUsers++;}

		void setAge(int a){ age=a; }
		void setContact(string c){ contact=c; }
		void setEmail(string e){ email=e; }

		string getName(){ return name; }
		int getAge(){ return age; }
		string getContact(){ return contact; }
		string getEmail(){ return email; }
		int getUserId(){ return userId; }

		void displayUserInfo(){
			cout<<"Name: "<<name<<"  |  Age: "<<age<<"  |  Conatct: "<<contact<<"  |  Email: "<<email<<"  |  User ID: "<<userId<<endl;
		}
		void showMaskedContact() {
       		string masked=contact.substr(0, 4) + "*******";
        	cout<<"Contact (Protected): "<<masked<<endl;
   		}
   		void checkActivityStatus() {
 		    if (userId > 0) cout<<"User Status: Active Member"<<endl;
    		else  cout<<"User Status: Guest (Please Sign Up)"<<endl;
		}
		void contatcVerification() {
        	if(contact != "0000") cout<<"Status: Phone Verified User"<<endl;
    	    else  cout<<"Status: Unverified phone number"<<endl;
   	 	}
   	 	static void showUserCount() {
		    cout << "Total Registered Users: " << totalUsers << endl;
		}
};
int User::totalUsers=0;

class Seller:public User{
	private:   
  	  	int adsPosted;        
    	double sellerRating; 
    	string sellerType; 
   	 	bool verified;
   	 	Car* car;
   	 public:
		Seller(string name,int age,string contact,string email,int userId,int adsPosted,double sellerRating,string sellerType,bool verified,Car* c)
			:User(name,age,contact,email,userId),car(c){
				this->adsPosted=adsPosted;
				this->sellerRating=sellerRating;
				this->sellerType=sellerType;
				this->verified=verified;
			}	
		Seller():adsPosted(0),sellerRating(0.0),sellerType("individual"),verified(false),User(),car(NULL){}	
		
		void setAdsPosted(int count){ adsPosted = count; }	
		void setSellerType(string type){ sellerType = type; }
		void setVerified(bool v){ verified = v; }

		int getAdsPosted(){ return adsPosted; }
		double getSellerRating(){ return sellerRating; }
		string getSellerType(){ return sellerType; }		
		bool getIsVerified(){ return verified; }

		void displaySellerProfile(){
        	cout<<"Seller Profile" <<endl<<endl;
    	    displayUserInfo();
	        cout<<"Type: "<<sellerType<< "  |  Rating: "<<sellerRating<<"/5"<<endl;
        	if(verified) cout<<"Badge: Verified Seller"<<endl;
        	car->displayCarInfo();
    	}
    	void applyForVerification(){
       		if(age >= 18) {
            	verified = true;
            	cout<<"Verification successful for "<<name<<endl;
        	} 
			else  cout << "Verification failed: Underage seller." << endl;
   	 	}
   	 	void checkSellerReliability(){
    		cout<< "Reliability Check For Seller"<<endl;
    		if(verified && adsPosted > 5)   cout<<"Reliability: High"<<endl;
    		else if (verified || adsPosted > 0)   cout<<"Reliability: Moderate"<<endl;
   	 		else  cout<<"Reliability: New Seller"<<endl;
    	}
    	void promoteAd() {
    		cout<<"Ad Promotion System"<<endl;
    		if(verified || sellerType == "Dealer")	cout<<"Add promotion Successfull!.Your ad is now featured for FREE!"<<endl;
			else  cout<<"Apply for verification to promote your add"<<endl;
		}
};

class Buyer:public User{
	private:
		double budget;
		string preferredTransmission;
		int preferredYear;
		string preferredFuelType;
		int maxMileage;
		Car* favoriteCar;
	public:
		Buyer(string name,int age,string contact,string email,int userId,double budget,string preferredTransmission,int preferredYear,string preferredFuelType,int maxMileage,Car* fav)
			:User(name,age,contact,email,userId),favoriteCar(fav){
				this->budget=budget;
				this->preferredTransmission=preferredTransmission;
				this->preferredYear=preferredYear;
				this->preferredFuelType=preferredFuelType;
				this->maxMileage=maxMileage;
			}	
		Buyer():budget(0.0),preferredTransmission("Manual"),preferredYear(2000),preferredFuelType("Petrol"),maxMileage(1000),favoriteCar(NULL),User(){}	

		void setBudget(double b){ budget = b; }
		void setPreferredTransmission(string t){ preferredTransmission = t; }
		void setPreferredYear(int y){ preferredYear = y; }
		void setPreferredFuelType(string f){ preferredFuelType = f; }
		void setMaxMileage(int m){ maxMileage = m; }
		void setFavorite(Car* c) { favoriteCar = c; }

		double getBudget(){ return budget; }
		string getPreferredTransmission(){ return preferredTransmission; }
		int getPreferredYear(){ return preferredYear; }
		string getPreferredFuelType(){ return preferredFuelType; }
		int getMaxMileage(){ return maxMileage; }
		void showFavorite() {
        	if(favoriteCar) cout << "Favorite Car: " << favoriteCar->getBrand() << endl;
    	}

		void checkMarketCompatibility(){
        	cout<<"Market Capability"<<endl;
        	if(preferredYear > 2020 && budget < 2000000)  cout<<"Advice: It might be hard to find a "<<preferredYear<<"+ model in "<<budget<<" PKR. Consider older models."<<endl;
        	else   cout<<"Status: Your requirements are realistic for the current market."<<endl;
    	}
		void displaySearchCriteria(){
        	cout<<"Your Search Criteria"<<endl;
	        cout<<"Looking for: "<<preferredFuelType<<" | "<<preferredTransmission<<endl;
    	    cout<<"Preferred Year: "<<preferredYear<<" | Max Mileage: "<<maxMileage<<" KM"<<endl;
    	}
  		void checkAffordability(double carPrice){
        	cout<<"Affordability Check"<<endl;
        	if(carPrice<=budget)cout<<"Result: Within Budget! Remaining: "<<budget-carPrice<<endl;
        	else  cout<<"Result: Out of Budget by "<<carPrice-budget<<" PKR."<<endl;
    	}
    	void checkFinancingPlan(){
	 	   	cout<<"Bank Financing Eligibility"<<endl;
    		int currentYear=2026;
    		if((currentYear-preferredYear)<=10 && budget>1500000) {
        		cout<<"Status: Eligible for Bank Financing."<<endl;
	       	 	cout<<"Estimate: You can pay 30% down payment and rest in installments."<<endl;
    		} 
			else{
        		cout<<"Status: Not Eligible for Loan."<<endl;
        		cout<<"Reason: Either the car is too old or the budget is below the financing limit."<<endl;
    		}
		}
};

class Listing{
	private:
		int adId; 
    	string postDate;
    	string status;
	    int viewsCount;
    	bool featured;
    	Seller* seller;
    	static int totalAds;
    public:
		Listing(int adId,string postDate,string status,int viewsCount,bool featured,Seller* s):seller(s){
        	this->adId=adId;
    	    this->postDate=postDate;
	        this->status=status;
        	this->viewsCount=viewsCount;
    	    this->featured=featured;
	        totalAds++;
    	}	
    	Listing(const Listing &oldAd):seller(oldAd.seller){
	    	this->adId=oldAd.adId+1;
    		this->postDate=oldAd.postDate;
		    this->status="Active";
    		this->viewsCount=0;
    		this->featured=oldAd.featured;
	    	totalAds++;
		}
    	Listing():adId(0),postDate("00/00/00"),status("N/A"),viewsCount(0),featured(false),seller(NULL){totalAds++;}
   
    	void setAdId(int id){ adId = id; }
		void setPostDate(string date){ postDate = date; }
		void setStatus(string s){ status = s; }
		void setViewsCount(int v){ viewsCount = v; }
		void setIsFeatured(bool f){ featured = f; }
		
		int getAdId(){ return adId; }
		string getPostDate(){ return postDate; }
		string getStatus(){ return status; }
		int getViewsCount(){ return viewsCount; }
		bool getIsFeatured(){ return featured; }
	    
    	void displayAdDetails(){
        	cout<<"AD#"<<adId<<endl;
	        cout<<"Status: "<<status<<" | Views: "<<viewsCount<<endl;
    	    seller->displaySellerProfile();
	    }
	    void securityAudit(){
    	    if(seller->getIsVerified())cout<<"Safe Listing: Seller is Verified."<<endl;
	        else cout<<"Caution: Seller is not verified yet."<<endl;
    	}
    	void analyzePerformance(){
        	cout<<"Ad Performance: "<<endl;
        	if (viewsCount>100)cout<<"Trending/High Demand!"<<endl;
        	else cout<<"Normal traffic"<<endl;
    	}
    	void closeDeal(){
        	status="Sold";
	        cout<<"Congratulations! Ad "<< adId<<" is now closed."<<endl;
    	}
    	static void showTotalAds(){
	    	cout<<"Total Active Listings: "<<totalAds<<endl;
		}
};
int Listing::totalAds=0;

class Admin:public User{
	private:
    	string role;
	    int adsReviewed;
    	int complaintsResolved;
	    const string adminOffice;
    	bool deleteAccess;
    	double shiftHours;
	public:
    	Admin(string name,int age,string contact,string email,int userId,string role,int adsReviewed,int complaintsResolved,string adminOffice, bool deleteAccess, double shiftHours)
        	:adminOffice(adminOffice),User(name,age,contact,email,userId){
	        this->role=role;
    	    this->adsReviewed=adsReviewed;
        	this->complaintsResolved=complaintsResolved;
    	    this->deleteAccess=deleteAccess;
        	this->shiftHours=shiftHours;
    	}
    	Admin() : User(), role("Moderator"), adsReviewed(0), complaintsResolved(0), adminOffice("Head Office"),deleteAccess(false), shiftHours(8.0) {}
    	
    	void setRole(string r) { role = r; }
    	void setAdsReviewed(int a) { adsReviewed = a; }
    	void setComplaintsResolved(int c) { complaintsResolved = c; }
    	void setHasDeleteAccess(bool d) { deleteAccess = d; }
    	void setShiftHours(double h) { shiftHours = h; }
    
	    string getRole()const { return role; }
    	int getAdsReviewed() { return adsReviewed; }
    	int getComplaintsResolved() { return complaintsResolved; }
    	string getAdminOffice()const { return adminOffice; }
    	bool getHasDeleteAccess() { return deleteAccess; }
    	double getShiftHours() { return shiftHours; }
    	
	    void approveListing(int adId){
    	    cout<<"Admin "<<name<<" is reviewing Ad #"<<adId<<"..."<<endl;
        	adsReviewed++;
        	cout<<"Status: Ad has been Approved and is now Live!"<<endl;
    	}
	    void handleComplaint(int userId){
    	    cout<<"Resolving complaint against User ID: "<<userId<<"..."<<endl;
        	complaintsResolved++;
        	cout<<"Status: Issue resolved and documented by "<<role<<endl;
    	}
   	 	void systemAudit(){
        	cout<<"Admin System Audit"<<endl;
        	if(deleteAccess)cout<<"Access Level: Full (Can delete suspicious ads)"<<endl;
        	else cout<<"Access Level: Restricted (Read-only review)"<<endl;
    	}
    	void displayAdminStats(){
        	cout<<"Admin Performance Report"<<endl;
        	displayUserInfo();
        	cout<<"Office: "<<adminOffice<<" | Role: "<<role<<endl;
        	cout<<"Productivity: "<<adsReviewed<<" Ads Reviewed, "<<complaintsResolved<<" Complaints Fixed."<<endl;
    	}
};

class Message {
	private:
	    int messageId;
    	int senderId;
   	 	int receiverId;
	    string textContent;
    	bool read;
    	User* sender;
	public:
    	Message(int messageId,int senderId,int receiverId,string textContent,bool read,User* s):sender(s){
        	this->messageId=messageId;
        	this->senderId=senderId;
        	this->receiverId=receiverId;
        	this->textContent=textContent;
        	this->read=read;
    	}
    	Message():messageId(0),senderId(0),receiverId(0),textContent("N/A"),read(false),sender(NULL){}
    	
	    void setMessageId(int id) { messageId = id; }
 	   	void setSenderId(int sId) { senderId = sId; }
    	void setReceiverId(int rId) { receiverId = rId; }
	    void setTextContent(string txt) { textContent = txt; }
	    void setSender(User* u) { sender = u; }
	    
		int getMessageId() { return messageId; }
	    int getSenderId() { return senderId; }
    	int getReceiverId() { return receiverId; }
	    string getTextContent() { return textContent; }
	    bool getread() { return read; }
    	void displayChat(){
        	cout<<"Message is from ID "<<senderId<<endl<<"Content: " << textContent << endl;
    	}
    	void openMessage(){
        	read=true;
        	cout<<"Message "<<messageId<<" has been opened."<<endl;
		}
    	void checkForSpam(){
        	if(textContent.length()>500)  cout<<"Warning: Message too long. Potential spam!"<<endl;
        	else if(textContent == "")   cout<<"Empty message detected."<<endl;
        	else cout<<"Message content verified as safe."<<endl;
    	}
    	void sendAutoReply(){
        	cout<<"System: 'Thank you for your interest. The seller will get back to you soon.'"<<endl;
		}
};

class SaleTransaction{
	private:
    	int transactionId;
	    double finalPrice;
    	string paymentMethod;
    	double commissionAmount;
    	string saleDate;
    	string buyerCNIC;
	public:
		SaleTransaction(int transactionId,double finalPrice,string paymentMethod,string saleDate,string buyerCNIC){
        this->transactionId=transactionId;
        this->finalPrice=finalPrice;
        this->paymentMethod=paymentMethod;
        this->saleDate=saleDate;
        this->buyerCNIC=buyerCNIC;
        this->commissionAmount=0.0;
    	}
    	SaleTransaction():transactionId(0),finalPrice(0.0),paymentMethod("Cash"),saleDate("N/A"),buyerCNIC("00000"),commissionAmount(0.0){}
    	
		void setTransactionId(int id) { transactionId = id; }
    	void setFinalPrice(double p) { finalPrice = p; }
	    void setPaymentMethod(string m) { paymentMethod = m; }
    	void setSaleDate(string d) { saleDate = d; }
    	void setBuyerCNIC(string c) { buyerCNIC = c; }
    	void setComissionAmount(double amount) { commissionAmount=amount; }
    	
		int getTransactionId() { return transactionId; }
	    double getFinalPrice() { return finalPrice; }
    	string getPaymentMethod() { return paymentMethod; }
    	string getSaleDate() { return saleDate; }
    	string getBuyerCNIC() { return buyerCNIC; }
    	double getCommissionAmount() { return commissionAmount; }
    	
		void calculateCommission(){
	        commissionAmount=finalPrice*0.02; 
    	    cout<<"Commission (2%): "<<commissionAmount<<" PKR"<<endl;
    	}
    	void applyDiscount(){
        	if(paymentMethod == "Bank Transfer"){
            	finalPrice -= 5000;
            	cout << "Bank Promo: 5000 PKR Discount Applied!" << endl;
        	}
    	}
    	void generateInvoice(){
        	cout<<"SALE INVOICE # "<<transactionId<<endl;
	        cout<<"Buyer CNIC: "<<buyerCNIC<<" | Date: "<<saleDate<<endl;
    	    cout<<"Final Amount: "<<finalPrice<<" | Method: "<<paymentMethod<<endl;
        	cout<<"Commission: "<<commissionAmount<<endl;
    	}
    	void verifyTransaction(){
        	if(finalPrice>0 && buyerCNIC!="00000")  cout<<"Transaction Verified."<<endl;
        	else  cout<<"Transaction Pending/Invalid Data."<<endl;
    	}
    
};

void showMenu(){
    cout << "MENU"<<endl<<endl;
    cout << "1. Add New Vehicle Listing" << endl;
    cout << "2. Search Vehicles (Filter by Budget)" << endl;
    cout << "3. Admin: Approve Pending Ads" << endl;
    cout << "4. Buyer: View Favorites" << endl;
    cout << "5. Show System Stats" << endl;
    cout << "0. Exit" << endl;
    cout << "Enter Choice: ";
}

int main(){
	Engine e1("ENG99", 1500, "Petrol", 90.0, true);
    Car c1("Toyota", "Corolla", 5500000, 10000, 2024, "CH-1122", 4, "Sedan", "Auto", true, e1);
    Seller s1("Amna", 30, "0300-1122334", "amna@mail.com", 101, 5, 4.8, "Dealer", true, &c1);
    Admin adm1("Abc", 40, "0345-9988776", "abc@pw.com", 501, "Manager", 200, 50, "LHR-HQ", true, 8.5);

    Listing ads[5];
    int adCount=0,choice;
    do{
    	showMenu();
        cin>>choice;
        switch(choice){
            case 1:{
                string b,m;
                double p;
                cout<<"Enter Brand: ";cin>>b;
                cout<<"Enter Model: ";cin>>m;
                cout<<"Enter Price: "; cin>>p;
                ads[adCount]=Listing(1000+adCount,"2026-03-04","Pending",0,false,&s1);
                cout<<"Ad Created Successfully!(Pending Admin Approval)"<<endl;
                adCount++;
                break;
            }
            case 2:{
                double budget;
                cout<<"Enter your budget: ";cin>>budget;
                if(c1.getPrice()<=budget)  cout<<"Match Found: "<<c1.getBrand()<<" "<<c1.getModel()<<endl;
                else  cout<<"No cars found in this range."<<endl;
                break;
            }
            case 3:
                adm1.approveListing(1001);
                break;
            case 4:
                cout<<"Your favorite car is: "<<c1.getBrand()<<endl;
                break;
            case 5:
                User::showUserCount();
                Listing::showTotalAds();
                break;
            case 0:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid Option!"<<endl;
        }
    }while(choice!=0);
	
	return 0;
}