#include<iostream>
#include<fstream>
#include<string>
using namespace std;

const string studentsFile("Students.txt");
const string facultyFile("Faculty.txt");
const string adminFile("Admins.txt");
const string facilityFile("Facilities.txt");
const string bookingFile("Bookings.txt");
const string invoiceFile("Invoices.txt");
const string authFile("auth.txt");

//=======================================
// 1. User Class
// Abstract Class
//=======================================

class User {
	//Encapsulation : Data is Private
	string name;
	string username;
	string email;
	string password;
public:
	//Default Constructor
	User() {
		name = " ";
		username = " ";
		email = " ";
		password = " ";
	}

	//Parameterized Constructor
	User(string nam, string user, string emai, string passwor) {
		this->name = nam;
		this->username = user;
		this->email = emai;
		this->password = passwor;
	}


	//Setters
	void setName(string nam) {
		this->name = nam;
	}
	void setUserName(string user) {
		this->username = user;
	}
	void setEmail(string emai) {
		this->email = emai;
	}
	void setPassword(string passwor) {
		this->password = passwor;
	}

	//Getters
	string getName()const {
		return name;
	}
	string getUserName()const {
		return username;
	}
	string getEmail()const {
		return email;
	}
	string getPassword()const {
		return password;
	}
	void virtual display() = 0;
	virtual ~User() {}
};





//=======================================
// 2. Student Class
// Inherit From User
//=======================================

class Student :public User {
	//Encapsulation : Data is Private
	string studentId;
	string degreeProgram;
public:
	//Default Constructor
	Student() :User() {
		studentId = " ";
		degreeProgram = " ";
	}

	//Parameterized Constructor
	Student(string stdId, string degreeprogr,
		string name, string username, string email, string password)
		:User(name, username, email, password) {
		this->studentId = stdId;
		this->degreeProgram = degreeprogr;
	}


	//Setters
	void setStudentId(string stdId) {
		this->studentId = stdId;
	}
	void setDegreeProgram(string degreeprogr) {
		this->degreeProgram = degreeprogr;
	}

	//Getters
	string getStudentId()const {
		return studentId;
	}
	string getDegreeProgram()const {
		return degreeProgram;
	}

	//File Handling
	void saveStudent() {
		ofstream ofile(studentsFile, ios::app);
		if (ofile.is_open()) {
			ofile << getName() << endl;
			ofile << getUserName() << endl;
			ofile << getEmail() << endl;
			ofile << getPassword() << endl;
			ofile << studentId << endl;
			ofile << degreeProgram << endl;
			ofile.close();
		}
		else {
			cout << "Error While Opening The File." << endl;
		}
	}

	bool loadStudent(ifstream& ifile) {
		string name, username, email, password, stdId, degreeprogr;
		if (!getline(ifile, name)) {
			return false;
		}
		else {
			setName(name);
			getline(ifile, username);
			setUserName(username);
			getline(ifile, email);
			setEmail(email);
			getline(ifile, password);
			setPassword(password);
			getline(ifile, stdId);
			studentId = stdId;
			getline(ifile, degreeprogr);
			degreeProgram = degreeprogr;
			return true;
		}
	}

	void saveToStream(ofstream& ofile) {
		ofile << getName() << endl;
		ofile << getUserName() << endl;
		ofile << getEmail() << endl;
		ofile << getPassword() << endl;
		ofile << studentId << endl;
		ofile << degreeProgram << endl;
	}

	//Dsiplay Function Override Display Of User Class

	void display() {
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Name            ||\t -> " << getName() << endl;
		cout << "||" << "\t UserName        ||\t -> " << getUserName() << endl;
		cout << "||" << "\t Email           ||\t -> " << getEmail() << endl;
		cout << "||" << "\t Password        ||\t -> " << getPassword() << endl;
		cout << "||" << "\t Student_ID      ||\t -> " << studentId << endl;
		cout << "||" << "\t Degree_Program  ||\t -> " << degreeProgram << endl;
		cout << "==" << "====================================================================" << endl;
	}
};



//=======================================
// 3. Faculty Class
// Inherit From User
//=======================================


class Faculty:public User {
	//Encapsulation : Data is Private
	string facultyId;
	string department;
public:
	//Default Constructor
	Faculty() :User() {
		facultyId = " ";
		department = " ";
	}

	//Paramterized Constructor
	Faculty(string facultId, string dept,
		string name, string username, string email, string password)
		:User(name, username, email, password) {
		this->facultyId = facultId;
		this->department = dept;
	}
	//Setters
	void setFacultytId(string facultId) {
		this->facultyId = facultId;
	}
	void setDepartment(string dept) {
		this->department = dept;
	}
	//Getters
	string getFacultyId()const {
		return facultyId;
	}
	string getDepartment()const {
		return department;
	}

	//File Handling
	void savefaculty() {
		ofstream ofile(facultyFile, ios::app);
		if (ofile.is_open()) {
			ofile << getName() << endl;
			ofile << getUserName() << endl;
			ofile << getEmail() << endl;
			ofile << getPassword() << endl;
			ofile << facultyId << endl;
			ofile << department << endl;
			ofile.close();
		}
		else {
			cout << "Error While Opening The File." << endl;
		}
	}

	bool loadFaculty(ifstream& ifile) {
		string name, username, email, password, facId, dept;
		if (!getline(ifile, name)) {
			return false;
		}
		else {
			setName(name);
			getline(ifile, username);
			setUserName(username);
			getline(ifile, email);
			setEmail(email);
			getline(ifile, password);
			setPassword(password);
			getline(ifile, facId);
			facultyId = facId;
			getline(ifile, dept);
			department = dept;
			return true;
		}
	}

	void saveToStream(ofstream& ofile) {
		ofile << getName() << endl;
		ofile << getUserName() << endl;
		ofile << getEmail() << endl;
		ofile << getPassword() << endl;
		ofile << facultyId << endl;
		ofile << department << endl;
	}
	
	//Dsiplay Function Override Display Of User Class

	void display() {
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Name            ||\t -> " << getName() << endl;
		cout << "||" << "\t UserName        ||\t -> " << getUserName() << endl;
		cout << "||" << "\t Email           ||\t -> " << getEmail() << endl;
		cout << "||" << "\t Password        ||\t -> " << getPassword() << endl;
		cout << "||" << "\t Faculty_ID      ||\t -> " << facultyId << endl;
		cout << "||" << "\t Department      ||\t -> " << department << endl;
		cout << "==" << "====================================================================" << endl;
	}
};


//=======================================
// 4. Admin Class
// Inherit From User
//=======================================

class Admin :public User {
	//Encapsulation : Data is Private
	int adminLevel;
public:
	//Default Constructor
	Admin() :User() {
		adminLevel = 0;
	}

	//Paramterized Constructor

	Admin(int adminLevl,
		string name, string username, string email, string password)
		:User(name, username, email, password) {
		this->adminLevel = adminLevl;
	}

	//Setter
	void setAdminLevel(int adminLevl) {
		this->adminLevel = adminLevl;
	}

	//Getter
	int getAdminLevel()const {
		return adminLevel;
	}

	//File Handling

	void saveAdmin() {
		ofstream ofile(adminFile, ios::app);
		if (ofile.is_open()) {
			ofile << getName() << endl;
			ofile << getUserName() << endl;
			ofile << getPassword() << endl;
			ofile << getEmail() << endl;
			ofile << adminLevel << endl;
			ofile.close();
		}
		else {
			cout << "Error While File Openning" << endl;
		}
	}

	bool loadAdmin(ifstream& ifile) {
		string name, userId, password, email;
		int level;
		if (!getline(ifile, name)) {
			return false;
		}
		else {
			setName(name);
			getline(ifile, userId);
			setUserName(userId);
			getline(ifile, password);
			setPassword(password);
			getline(ifile, email);
			setEmail(email);
			ifile >> level;
			ifile.ignore();
			adminLevel = level;
			return true;
		}
	}

	//Dsiplay Function Override Display Of User Class

	void display() {
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Name            ||\t -> " << getName() << endl;
		cout << "||" << "\t UserName        ||\t -> " << getUserName() << endl;
		cout << "||" << "\t Email           ||\t -> " << getEmail() << endl;
		cout << "||" << "\t Password        ||\t -> " << getPassword() << endl;
		cout << "||" << "\t Admin_Level     ||\t -> " << adminLevel << endl;
		cout << "==" << "====================================================================" << endl;
	}

};



//==========================================
// 5.Facility Class
// Standlone
//=========================================

class Facility {
	//Encapsulation : Data is Private
	string facilityId;
	string type;//e.g (Lab/Hall/Ground)
	int capacity;
	double pricePerHour;
public:
	//Default Constructor
	Facility() :facilityId(" "), type(" "), capacity(0), pricePerHour(0) {}

	//Parameterized Constructor
	Facility(string facilId, string typ, int capac, double pricePH) {
		this->facilityId = facilId;
		this->type = typ;
		this->capacity = capac;
		this->pricePerHour = pricePH;
	}

	//Setters
	void setFacilityId(string facilId) {
		this->facilityId = facilId;
	}
	void setType(string typ) {
		this->type = typ;
	}
	void setCapacity(int capac) {
		this->capacity = capac;
	}
	void setPricePerHour(double pricePH) {
		this->pricePerHour = pricePH;

	}

	//Getters
	string getFacilityId()const {
		return facilityId;
	}
	string getType()const {
		return type;
	}
	int getCapacity()const {
		return capacity;
	}
	double getPricePerHour()const {
		return pricePerHour;
	}

	bool checkAvailability() {
		return true;
	}


	//File Handling



	void saveFile() {
		ofstream ofile(facilityFile, ios::app);
		if (ofile.is_open()) {
			ofile << facilityId << endl;
			ofile << type << endl;
			ofile << capacity << endl;
			ofile << pricePerHour << endl;
			ofile.close();
		}
		else {
			cout << "Error While File Openning" << endl;
		}
	}

	void saveToStream(ofstream& ofile) {
		ofile << facilityId << endl;
		ofile << type << endl;
		ofile << capacity << endl;
		ofile << pricePerHour << endl;
	}

	bool loadFile(ifstream& ifile) {
		string facilId, typ;
		int capac;
		double pricePH;
		if (!getline(ifile, facilId)) {
			return false;
		}
		else {
			facilityId = facilId;
			getline(ifile, typ);
			type = typ;
			ifile >> capac;
			ifile.ignore();
			capacity = capac;
			ifile >> pricePH;
			ifile.ignore();
			pricePerHour = pricePH;
			return true;
		}
	}

	


	friend ostream& operator<<(ostream& out, const Facility& f) {
		cout << "==" << "====================================================================" << endl;
		out << "||" << "\t ID              ||\t -> " << f.facilityId << endl;
		out << "||" << "\t Type            ||\t -> " << f.type << endl;
		out << "||" << "\t Capacity        ||\t -> " << f.capacity << endl;
		out << "||" << "\t Price_Per_Hour  ||\t -> $ " << f.pricePerHour << endl;
		cout << "==" << "====================================================================" << endl;
		return out;
	}

};





//==========================================
// 6.Booking Class
// Composition(Links Student , Faculty and Facility)
//=========================================

class Booking {
	//Encapsulation : Data is Private
	string bookingId;
	string date;
	int time;//24 hours fomrat
	int duration;
	string status;
	Student student;
	Facility facility;
	Faculty faculty;
	string userType;
public:
	//Default Constructor
	Booking() :bookingId(" "), date(" "), time(0), duration(0), status("Pending"), userType(""), student(), facility(), faculty() {}

	//Parameterized Constructor
	//For Student
	Booking(string bookId, string dat, int tim, int durat, Student stud, Facility facil)
		:student(stud), facility(facil) {
		this->bookingId = bookId;
		this->date = dat;
		this->time = tim;
		this->duration = durat;
		this->status = "Pending";
		this->userType = "Student";
	}


	//Parameterized Constructor
	// For Fcaulty
	Booking(string bookId, string dat, int tim, int durat, Faculty fac, Facility facil)
		: faculty(fac), facility(facil) {
		this->bookingId = bookId;
		this->date = dat;
		this->time = tim;
		this->duration = durat;
		this->status = "Pending";
		this->userType = "Faculty";
	}



	


	//Setters
	void setBookingId(string bookId) {
		this->bookingId = bookId;
	}
	void setDate(string dat) {
		this->date = dat;
	}
	void setTime(int tim) {
		this->time = tim;
	}
	void setDuration(int durat) {
		this->duration = durat;
	}
	void setStatus(string s) {
		this->status = s;
	}

	//Getters
	string getBookingId()const {
		return bookingId;
	}
	string getDate()const {
		return date;
	}
	int getTime()const {
		return time;
	}
	int getDuration()const {
		return duration;
	}
	string getStatus()const {
		return status;
	}
	Student getStudent() const
	{
		return student;
	}
	Facility getFacility() const
	{
		return facility;
	}
	Faculty getFaculty() const {
		return faculty;
	}



	string getBookerName() {
		if (userType == "Student") {
			return student.getName();
		}
		else {
			return faculty.getName();
		}
	}




	double calculateCost() {
		return duration * facility.getPricePerHour();
	}

	bool checkOverlap(string dat, int tim, int dur) {
		if (date == dat) {
			if (tim >= time && tim < (time + duration)) {
				return true;
			}
		}
		return false;
	}

	void saveFile() {
		ofstream ofile(bookingFile, ios::app);
		if (ofile.is_open()) {
			ofile << bookingId << endl;
			ofile << date << endl;
			ofile << time << endl;
			ofile << duration << endl;
			ofile << status << endl;
			ofile << userType << endl;

			if (userType == "Student") {
				ofile << student.getName() << endl;
				ofile << student.getStudentId() << endl;
			}
			else {
				ofile << faculty.getName() << endl;
				ofile << faculty.getFacultyId() << endl;
			}

			ofile << facility.getFacilityId() << endl;
			ofile << facility.getPricePerHour() << endl;
			ofile.close();
		}
	}

	void saveToStream(ofstream& ofile) {
		ofile << bookingId << endl;
		ofile << date << endl;
		ofile << time << endl;
		ofile << duration << endl;
		ofile << status << endl;
		ofile << userType << endl;

		if (userType == "Student") {
			ofile << student.getName() << endl;
			ofile << student.getStudentId() << endl;
		}
		else {
			ofile << faculty.getName() << endl;
			ofile << faculty.getFacultyId() << endl;
		}
		ofile << facility.getFacilityId() << endl;
		ofile << facility.getPricePerHour() << endl;
	}


	bool loadFile(ifstream& ifile) {
		string booId, dat, stat, uType, name, id, fID;
		int tim, dur;
		double price;

		if (!getline(ifile, booId)) {
			return false;
		}
		else {
			bookingId = booId;
			getline(ifile, dat);
			date = dat;

			ifile >> tim;
			ifile.ignore();
			time = tim;

			ifile >> dur;
			ifile.ignore();
			duration = dur;

			getline(ifile, stat);
			status = stat;
			getline(ifile, uType);
			userType = uType;

			getline(ifile, name);
			getline(ifile, id);

			if (userType == "Student") {
				student.setName(name);
				student.setStudentId(id);
			}
			else {
				faculty.setName(name);
				faculty.setFacultytId(id);
			}
			getline(ifile, fID);
			facility.setFacilityId(fID);
			ifile >> price;
			ifile.ignore();
			facility.setPricePerHour(price);

			return true;
		}
	}

	
	//Dsipaly Function

	void display() {
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Booking_Id                     ||\t -> " << bookingId << endl;
		cout << "||" << "\t Date                           ||\t -> " << date << endl;
		cout << "||" << "\t Time                           ||\t -> " << time << endl;
		cout << "||" << "\t Booked_By (" << userType << ")            || \t -> " << getBookerName() << endl;
		cout << "||" << "\t Facility_Id                    ||\t -> " << facility.getFacilityId() << endl;
		cout << "||" << "\t Price_Per_Hour                 ||\t -> $ " << facility.getPricePerHour() << " /hr" << endl;
		cout << "||" << "\t Status                         ||\t -> " << status << endl;
		cout << "||" << "\t Est_Cost                       ||\t -> $ " << calculateCost() << endl;
		cout << "==" << "====================================================================" << endl;
	}
};







//==========================================
// 7.Invoice Class
// Composition(Links to Booking)
//=========================================


class Invoice {
	//Encapsulation : Data is Private
	string invoiceId;
	double baseAmount;
	double penaltyFee;
	bool isPaid;
	Booking booking;
public:

	//Default Constructor
	Invoice() :invoiceId(" "), baseAmount(0), penaltyFee(0), isPaid(false), booking() {}
	//Parameterized Constructor
	Invoice(string invoice, Booking b) :booking(b) {
		this->invoiceId = invoice;
		this->baseAmount = booking.calculateCost();
		this->penaltyFee = 0;
		this->isPaid = false;
	}

	//Setters
	void setInvoiceID(string id) {
		this->invoiceId = id;
	}
	void setPenaltyFee(double fee) {
		this->penaltyFee = fee;
	}
	void setIsPaid(bool status) {
		this->isPaid = status;
	}

	//Getters
	string getInvoiceID() const {
		return invoiceId;
	}
	double getTotalAmount() const {
		return baseAmount + penaltyFee;
	}
	bool getIsPaid() const {
		return isPaid;
	}

	void applyPenalty() {
		penaltyFee = baseAmount * 0.10;
		cout << "Penalty of $" << penaltyFee << " applied to Invoice " << invoiceId << endl;
	}

	string check_Status() {
		if (isPaid == true) {
			return "Paid";
		}
		else {
			return"Unpaid";
		}
	}


	

	void saveFile() {
		ofstream ofile(invoiceFile, ios::app);
		if (ofile.is_open()) {
			ofile << invoiceId << endl;
			ofile << baseAmount << endl;
			ofile << penaltyFee << endl;
			ofile << isPaid << endl;
			ofile << booking.getBookingId() << endl;
			ofile.close();
		}
		else {
			cout << "Error While Opening The File." << endl;
		}
	}

	bool loadFile(ifstream& ifile) {
		string invID, bID;
		double base, pen;
		bool paid;

		if (!getline(ifile, invID)) {
			return false;
		}
		else {
			invoiceId = invID;
			ifile >> base;
			ifile.ignore();
			baseAmount = base;
			ifile >> pen;
			ifile.ignore();
			penaltyFee = pen;
			ifile >> paid;
			ifile.ignore();
			isPaid = paid;
			getline(ifile, bID);
			booking.setBookingId(bID);
			return true;
		}
	}
	

	
	void display() {
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                             INVOICE RECEIPT                      ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;

		cout << "||" << "\t Invoice_Id                     ||\t -> " << invoiceId << endl;
		cout << "||" << "\t Booking_Id                     ||\t -> " << booking.getBookingId() << endl;
		cout << "||" << "\t Facility_Id                    ||\t -> " << booking.getFacility().getFacilityId() << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Base_Amount                    ||\t -> $ " << baseAmount << endl;
		cout << "||" << "\t Penalty_Fee                    ||\t -> $ " << penaltyFee << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t Total                          ||\t -> $ " << getTotalAmount() << " /hr" << endl;
		cout << "||" << "\t Status                         ||\t -> " << check_Status() << endl;
		cout << "==" << "====================================================================" << endl;
	}

};







//==========================================
// CampusSystem Class
// Main Controller
//==========================================

class CampusSystem {
	Student* student[100];
	int studentCount;
	Faculty* faculty[100];
	int facultyCount;
	Admin* admin[5];
	int adminCount;
	Facility* facility[100];
	int facilityCount;
	Booking* booking[100];
	int bookingCount;
public:
	CampusSystem() {
		studentCount = 0;
		facultyCount = 0;
		adminCount = 0;
		facilityCount = 0;
		bookingCount = 0;
		loadData();
	}
	~CampusSystem() {
		for (int i = 0; i < studentCount; i++) {
			delete student[i];
		}
		for (int i = 0; i < facultyCount; i++) {
			delete faculty[i];
		}
		for (int i = 0; i < adminCount; i++) {
			delete admin[i];
		}
		for (int i = 0; i < facilityCount; i++) {
			delete facility[i];
		}
		for (int i = 0; i < bookingCount; i++) {
			delete booking[i];
		}
	}
	void loadData() {
		ifstream ifile(studentsFile);
		if (ifile.is_open()) {
			while (studentCount < 100) {
				Student* s = new Student();
				if (s->loadStudent(ifile)) {
					student[studentCount] = s;
					studentCount++;
				}
				else {
					delete s;
					break;
				}
			}
			ifile.close();
		}


		ifstream infile(facultyFile);
		if (infile.is_open()) {
			while (facultyCount < 100) {
				Faculty* f = new Faculty();
				if (f->loadFaculty(infile)) {
					faculty[facultyCount] = f;
					facultyCount++;
				}
				else {
					delete f;
					break;
				}
			}
			infile.close();
		}


		ifstream insfile(adminFile);
		if (insfile.is_open()) {
			while (adminCount < 5) {
				Admin* a = new Admin();
				if (a->loadAdmin(insfile)) {
					admin[adminCount] = a;
					adminCount++;
				}
				else {
					delete a;
					break;
				}
			}
			insfile.close();
		}

		ifstream indfile(facilityFile);
		if (indfile.is_open()) {
			while (facilityCount < 100) {
				Facility* fs = new Facility();
				if (fs->loadFile(indfile)) {
					facility[facilityCount] = fs;
					facilityCount++;
				}
				else {
					delete fs;
					break;
				}
			}
			indfile.close();
		}

		ifstream indefile(bookingFile);
		if (indefile.is_open()) {
			while (bookingCount < 100) {
				Booking* b = new Booking();
				if (b->loadFile(indefile)) {
					booking[bookingCount] = b;
					bookingCount++;
				}
				else {
					delete b;
					break;
				}
			}
			indefile.close();
		}
	}

	void addStudents(Student* s) {
		if (studentCount < 100) {
			student[studentCount] = s;
			studentCount++;
			s->saveStudent();
			cout << "\tStudent" << " " << s->getName() << " " << "Added Successfully." << endl;
		}
		else {
			cout << "\tStudent Limit Reached." << endl;
		}
	}
	void addFaculty(Faculty* f) {
		if (facultyCount < 100) {
			faculty[facultyCount] = f;
			facultyCount++;
			f->savefaculty();
			cout << "\tFaculty" << " " << f->getName() << " " << "Added Successfully." << endl;
		}
		else {
			cout << "\tFaculty Limit Reached." << endl;
		}
	}

	void addFacility(Facility* f) {
		if (facilityCount < 100) {
			facility[facilityCount] = f;
			facilityCount++;
			f->saveFile();
			cout << "\tFacility Added Successfully." << endl;
		}
		else {
			cout << "\tFaculty Limit Reached." << endl;
		}
	}



	void editFacility() {
		string id;
		cout << "\tEnter Facility_ID to Update: ";
		getline(cin, id);

		ifstream ifile(facilityFile);
		if (!ifile.is_open()) {
			cout << "\tError: Could not open input file!\n";
			return;
		}

		ofstream ofile("newFile.txt");
		if (!ofile.is_open()) {
			cout << "\tError: Could not create temporary file!\n";
			ifile.close();
			return;
		}

		Facility f;
		bool found = false;

		while (f.loadFile(ifile)) {
			if (!found && f.getFacilityId() == id) {
				found = true;
				cout << "\n\t\t====== Current Details ======\n";
				cout << f;

				int choice;
				cout << "====================================================================\n";
				cout << "||                  Which One You Want To Update?                 ||\n";
				cout << "====================================================================\n";
				cout << "||\t 1.  Facility Type                                        ||\n";
				cout << "||\t 2.  Facility Capacity                                    ||\n";
				cout << "||\t 3.  Facility Price_Per_Hour                              ||\n";
				cout << "||\t 4.  All                                                  ||\n";
				cout << "====================================================================\n";

				do {
					cout << "\t Enter Your Choice: ";

					if (!(cin >> choice)) {
						cin.clear();
					}
					cin.ignore(numeric_limits<streamsize>::max(), '\n');

					string typ;
					int capac;
					double pricePH;

					if (choice == 1) {
						cout << "\tEnter New Type: ";
						getline(cin, typ);
						f.setType(typ);
					}
					else if (choice == 2) {
						cout << "\tEnter New Capacity: ";
						cin >> capac;
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						f.setCapacity(capac);
					}
					else if (choice == 3) {
						cout << "\tEnter New Price: ";
						cin >> pricePH;
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						f.setPricePerHour(pricePH);
					}
					else if (choice == 4) {
						cout << "\tEnter New Type: ";
						getline(cin, typ);
						f.setType(typ);

						cout << "\tEnter New Capacity: ";
						cin >> capac;
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						f.setCapacity(capac);

						cout << "\tEnter New Price: ";
						cin >> pricePH;
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						f.setPricePerHour(pricePH);
					}
					else {
						cout << "\tInvalid choice! Try again.\n";
					}

				} while (choice < 1 || choice > 4);

				cout << "\tDetails Updated.\n";
				cout << f;
			}

			f.saveToStream(ofile);
		}

		ifile.close();
		ofile.close();

		if (found) {
			remove(facilityFile.c_str());
			rename("newFile.txt", facilityFile.c_str());
			cout << "\n\tSystem File Updated Successfully." << endl;
		}
		else {
			cout << "\n\tId Not Found!" << endl;
			remove("newFile.txt"); 
		}

		
	}

	void editStudent() {
		string id;
		cout << "\tEnter Student_ID to Update Details:";
		getline(cin, id);
		ifstream ifile(studentsFile);
		ofstream ofile("newFile.txt");
		Student s;
		bool found = false;
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		while (s.loadStudent(ifile)) {
			if (s.getStudentId() == id) {
				found = true;
				cout << "\t\t======Current Details======" << endl;
				s.display();



				int choice;
				string username;
				string email;
				string password;
				cout << "==" << "====================================================================" << endl;
				cout << "||                  Which One You Want To Update?                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				cout << "||" << "\t 1.  User_Name                                              ||" << endl;
				cout << "||" << "\t 2.  Email                                                  ||" << endl;
				cout << "||" << "\t 3.  Password                                               ||" << endl;
				cout << "||" << "\t 4.  All                                                    ||" << endl;
				cout << "==" << "====================================================================" << endl;
				do {
					cout << "\t Enter Your Choice:";
					cin >> choice;
					cin.ignore(numeric_limits<streamsize>::max(), '\n');

					if (choice == 1) {
						cout << "\tEnter New User_Name: ";
						getline(cin, username);
						s.setUserName(username);
					}
					else if (choice == 2) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						s.setEmail(email);
					}
					else if (choice == 3) {
						cout << "\tEnter New Password: ";
						getline(cin, password);
						s.setPassword(password);
					}
					else if (choice == 4) {
						cout << "\tEnter New User_Name: ";
						getline(cin, username);
						cout << "\tEnter New Email: ";
						getline(cin, email);
						cout << "\tEnter New Password: ";
						getline(cin, password);
						s.setUserName(username);
						s.setEmail(email);
						s.setPassword(password);
					}
					else {
						cout << "\tInvalid choice! Try again.\n";
					}

				} while (choice < 1 || choice > 4);
				cout << "\tDetails Updated." << endl;
				s.display();
				system("pause");
			}
			s.saveToStream(ofile);
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(studentsFile.c_str());
			rename("newFile.txt", studentsFile.c_str());
		}
		else {
			cout << "\tId Not Found" << endl;
			remove("newFile.txt");
		}
	}


	void editFaculty() {
		string id;
		cout << "\tEnter Faculty_ID to Update Details:";
		getline(cin, id);
		ifstream ifile(facultyFile);
		ofstream ofile("newFile.txt");
		Faculty f;
		bool found = false;
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		while (f.loadFaculty(ifile)) {
			if (f.getFacultyId() == id) {
				found = true;
				cout << "\t\t======Current Details======" << endl;
				f.display();


				int choice;
				string username;
				string email;
				string password;
				cout << "==" << "====================================================================" << endl;
				cout << "||                  Which One You Want To Update?                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				cout << "||" << "\t 1.  User_Name                                              ||" << endl;
				cout << "||" << "\t 2.  Email                                                  ||" << endl;
				cout << "||" << "\t 3.  Password                                               ||" << endl;
				cout << "||" << "\t 4.  All                                                    ||" << endl;
				cout << "==" << "====================================================================" << endl;
				do {
					cout << "\t Enter Your Choice:";
					cin >> choice;
					cin.ignore(numeric_limits<streamsize>::max(), '\n');

					if (choice == 1) {
						cout << "\tEnter New User_Name: ";
						getline(cin, username);
						f.setUserName(username);
					}
					else if (choice == 2) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						f.setEmail(email);
					}
					else if (choice == 3) {
						cout << "\tEnter New Password: ";
						getline(cin, password);
						f.setPassword(password);
					}
					else if (choice == 4) {
						cout << "\tEnter New User_Name: ";
						getline(cin, username);
						cout << "\tEnter New Email: ";
						getline(cin, email);
						cout << "\tEnter New Password: ";
						getline(cin, password);
						f.setUserName(username);
						f.setEmail(email);
						f.setPassword(password);
					}
					else {
						cout << "\tInvalid choice! Try again.\n";
					}

				} while (choice < 1 || choice > 4);
				cout << "\tDetails Updated." << endl;
				f.display();
				system("pause");
			}
			f.saveToStream(ofile);
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(facultyFile.c_str());
			rename("newFile.txt", facultyFile.c_str());
		}
		else {
			cout << "\tId Not Found" << endl;
			remove("newFile.txt");
		}
	}

	void removeFaculty() {
		string id;
		cout << "\t Enter Faculty Id:";
		getline(cin, id);

		bool ramfound = false;
		for (int i = 0; i < facultyCount; i++) {
			if (faculty[i]->getFacultyId() == id) {
				delete faculty[i];

				for (int j = i; j < facultyCount - 1; j++) {
					faculty[j] = faculty[j + 1];
				}
				facultyCount--;
				ramfound = true;
				cout << "\t Faculty removed from active memory." << endl;
				break;
			}
		}
		if (!ramfound) {
			cout << "\t Faculty Id not found" << endl;
			return;
		}


		ifstream ifile(facultyFile);
		ofstream ofile("temp_Faculty.txt");
		if (!ifile.is_open()) {
			return;
		}
		Faculty f;
		bool found = false;
		while (f.loadFaculty(ifile)) {
			if (f.getFacultyId() == id) {
				found = true;
				cout << "\t Faculty " << " " << f.getFacultyId() << " " << "Removed Successfully." << endl;
				continue;
			}
			ofile << f.getName() << endl;
			ofile << f.getUserName() << endl;
			ofile << f.getPassword() << endl;
			ofile << f.getEmail() << endl;
			ofile << f.getFacultyId() << endl;
			ofile << f.getDepartment() << endl;
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(facultyFile.c_str());
			rename("temp_Faculty.txt", facultyFile.c_str());
		}
		else {
			cout << "\t Id Not Found." << endl;
			remove("temp_Faculty.txt");
		}
	}


	void removeStudent() {
		string id;
		cout << "\t Enter Student Id:";
		getline(cin, id);

		bool ramfound = false;
		for (int i = 0; i < studentCount; i++) {
			if (student[i]->getStudentId() == id) {
				delete student[i];

				for (int j = i; j < studentCount - 1; j++) {
					student[j] = student[j + 1];
				}
				studentCount--;
				ramfound = true;
				cout << "\t Student removed from active memory." << endl;
				break;
			}
		}
		if (!ramfound) {
			cout << "\t Student Id not found" << endl;
			return;
		}


		ifstream ifile(studentsFile);
		ofstream ofile("temp_Student.txt");
		if (!ifile.is_open()) {
			return;
		}
		Student s;
		bool found = false;
		while (s.loadStudent(ifile)) {
			if (s.getStudentId() == id) {
				found = true;
				cout << "\t Student " << " " << s.getStudentId() << " " << "Removed Successfully." << endl;
				continue;
			}
			ofile << s.getName() << endl;
			ofile << s.getUserName() << endl;
			ofile << s.getPassword() << endl;
			ofile << s.getEmail() << endl;
			ofile << s.getStudentId() << endl;
			ofile << s.getDegreeProgram() << endl;
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(studentsFile.c_str());
			rename("temp_Student.txt", studentsFile.c_str());
		}
		else {
			cout << "\t Id Not Found." << endl;
			remove("temp_Student.txt");
		}
	}


	void removefacility() {
		string id;
		cout << "\t Enter Facility Id :";
		getline(cin, id);

		bool ramfound = false;
		for (int i = 0; i < facilityCount; i++) {
			if (facility[i]->getFacilityId() == id) {
				delete facility[i];

				for (int j = i; j < facilityCount - 1; j++) {
					facility[j] = facility[j + 1];
				}
				facilityCount--;
				ramfound = true;
				cout << "\t Facility removed from active memory." << endl;
				break;
			}
		}
		if (!ramfound) {
			cout << "\t Facility Id not found" << endl;
			return;
		}


		ifstream ifile(facilityFile);
		ofstream ofile("temp_facility.txt");
		Facility f;
		bool found = false;
		if (!ifile.is_open()) {
			return;
		}
		while (f.loadFile(ifile)) {
			if (f.getFacilityId() == id) {
				found = true;
				cout << "\t Facility" << " " << id << " " << "Removed." << endl;
				continue;
			}
			ofile << f.getFacilityId() << endl;
			ofile << f.getType() << endl;
			ofile << f.getCapacity() << endl;
			ofile << f.getPricePerHour() << endl;

		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(facilityFile.c_str());
			rename("temp_facility.txt", facilityFile.c_str());

		}
		else {
			cout << "\t ID Not Found." << endl;
			remove("temp_facility.txt");
		}
	}


	void viewAllbookings() {
		ifstream ifile(bookingFile);
		if (!ifile.is_open()) {
			cout << "\t Error While Opening the file or Empty File." << endl;
			return;
		}
		Booking b;
		int count = 0;
		while (b.loadFile(ifile)) {
			count++;
			cout << "\t ================Booking Details=================" << endl;
			b.display();
			cout << "\t ===============================================" << endl;
		}
		if (count == 0) {
			cout << "\t The File is Empty." << endl;
		}
		ifile.close();
	}

	void approveRejectBooking() {
		string id;
		cout << "\t Enter Booking ID: ";
		getline(cin, id);

		ifstream ifile(bookingFile);
		ofstream ofile("Temp_Book.txt");
		Booking b;
		bool found = false;

		if (!ifile.is_open()) {
			cout << "\t Error While Opening the File OR Empty File" << endl;
			return;
		}
		while (b.loadFile(ifile)) {
			if (b.getBookingId() == id) {
				found = true;
				cout << "\t Current Status: " << b.getStatus() << endl;
				cout << "==" << "==========================================" << endl;
				cout << "||" << "\t 1. Approved                      ||" << endl;
				cout << "||" << "\t 2. Rejected                      ||" << endl;
				cout << "||" << "\t 3. Exit                          ||" << endl;
				cout << "==" << "==========================================" << endl;
				cout << "\t Enter Your Choice : ";
				int ch;
				cin >> ch;
				cin.ignore();
				if (ch == 1) {
					b.setStatus("Approved");
				}
				else {
					b.setStatus("Rejected");
				}
				cout << "\t Status Updated." << endl;
			}
			b.saveToStream(ofile);
		}
		ifile.close();
		ofile.close();

		if (found) {
			remove(bookingFile.c_str());
			rename("Temp_Book.txt", bookingFile.c_str());
		}
		else {
			cout << "\t Booking ID Not Found." << endl;
			remove("Temp_Book.txt");
		}
	}

	void generateReports() {
		ifstream ifile(bookingFile);

		if (!ifile) {
			cout << "\nNo booking records found.\n";
			return;
		}

		Booking b;
		int approvedCount = 0;
		double totalRevenue = 0;

		cout << "==" << "====================================================================" << endl;
		cout << "                  APPROVED BOOKINGS REPORT                  \n";
		cout << "==" << "====================================================================" << endl;

		while (b.loadFile(ifile)) {

			if (b.getStatus() == "Approved") {

				approvedCount++;

				string invoiceID = "INV-" + b.getBookingId();
				Invoice bill(invoiceID, b);

			
				bill.display();

				totalRevenue += bill.getTotalAmount();
			}
		}

		ifile.close();

		cout << "                      REVENUE SUMMARY                       \n";
		cout << "==" << "====================================================================" << endl;
		cout << "Total Approved Bookings : " << approvedCount << endl;
		cout << "Total Revenue           : $" << totalRevenue << endl;
		cout << "==" << "====================================================================" << endl;

		system("pause");
	}


	void viewAllFacility() {
		ifstream ifile(facilityFile);
		if (!ifile.is_open()) {
			cout << "Error While Opening the file or Empty File." << endl;
			return;
		}
		Facility fac;
		int count = 0;
		while (fac.loadFile(ifile)) {
			count++;
			cout << "\t ================Facility Details=================" << endl;
			cout << fac;
			cout << "\t ===============================================" << endl;
		}
		if (count == 0) {
			cout << "The File is Empty." << endl;
		}
		ifile.close();
	}


	void addBooking(Booking* b) {
		if (bookingCount < 100) {
			booking[bookingCount] = b;
			bookingCount++;
			b->saveFile();
			cout << "\t Booking Confirmed." << endl;
		}
		else {
			cout << "\t Booking Limit Reached." << endl;
		}
	}

	void bookNewBooking(string userType, string userName, string userID) {
		string bookID, date, fid;
		int time, duration;

		cout << "\t Enter Booking ID: ";
		getline(cin, bookID);
		cout << "\t Enter Date (DD-MM-YYYY): ";
		getline(cin, date);
		cout << "\t Enter Start Time (e.g. 14): ";
		cin >> time;
		cout << "\t Enter Duration: ";
		cin >> duration;
		cin.ignore();

		viewAllFacility();
		cout << "\t Enter Facility ID to Book: ";
		getline(cin, fid);

		Facility foundFac;
		bool facExists = false;

		for (int i = 0; i < facilityCount; i++) {
			if (facility[i]->getFacilityId() == fid) {
				foundFac = *facility[i];
				facExists = true;
				break;
			}
		}

		if (!facExists) {
			cout << "\t Error: Facility ID not found." << endl;
			return;
		}
		for (int i = 0; i < bookingCount; i++) {
			if (booking[i]->getFacility().getFacilityId() == fid) {
				if (booking[i]->checkOverlap(date, time, duration)) {
					cout << "\t Error: Time Overlap! Booking rejected." << endl;
					return;
				}
			}
		}
		if (userType == "Student") {
			Student tempStud;
			tempStud.setName(userName);
			tempStud.setStudentId(userID);
			Booking* b = new Booking(bookID, date, time, duration, tempStud, foundFac);
			addBooking(b);
		}
		else if (userType == "Faculty") {
			Faculty tempF;
			tempF.setName(userName);
			tempF.setFacultytId(userID);
			Booking* b = new Booking(bookID, date, time, duration, tempF, foundFac);
			addBooking(b);
		}
	}

	void viewMyBooking(string name) {
		ifstream ifile(bookingFile);
		if (!ifile.is_open()) {
			cout << "\t No Record Found." << endl;
			return;
		}
		cout << "\t ===============My Bookings================" << endl;
		Booking b;
		bool found = false;
		while (b.loadFile(ifile)) {
			if (b.getBookerName() == name) {
				b.display();
				found = true;
			}
		}
		ifile.close();
		if (!found) {
			cout << "\t No booking Found For You." << endl;
		}
	}


	void cancelMyBooking(string name) {
		string id;
		cout << "\t Enter Booking ID to Cancel: ";
		getline(cin, id);

		ifstream ifile(bookingFile);
		ofstream ofile("Temp_Book.txt");
		Booking b;
		bool found = false;
		bool idFound = false;

		if (!ifile.is_open()) {
			cout << "\t Error While opening the File Or Empty File" << endl;
			return;
		}

		while (b.loadFile(ifile)) {
			if (b.getBookingId() == id) {
				idFound = true;

				if (b.getBookerName() == name) {
					b.setStatus("Cancelled");
					found = true;
					cout << "\t Booking Cancelled." << endl;
				}
				else {
					cout << "\t Access Denied: Not your booking." << endl;
				}
			}
			b.saveToStream(ofile);
		}
		ifile.close(); ofile.close();

		if (found) {
			remove(bookingFile.c_str());
			rename("Temp_Book.txt", bookingFile.c_str());
		}
		else {
			remove("Temp_Book.txt");
		}
		if (!idFound) {
			cout << "\t Booking ID Not Found." << endl;
		}
	}



	

	void viewOwnStudentDetails(string uName) {
		ifstream ifile(studentsFile);
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		Student s;
		bool found = false;
		while (s.loadStudent(ifile)) {
			if (s.getUserName() == uName) {
				cout << "\t====== Your Details ======" << endl;
				s.display();
				found = true;
				break; 
			}
		}
		ifile.close();
		if (!found) {
			cout << "\tDetails not found." << endl;
		}
	}

	void updateOwnStudentDetails(string uName) {
		ifstream ifile(studentsFile);
		ofstream ofile("newFile.txt");
		Student s;
		bool found = false;
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		while (s.loadStudent(ifile)) {
			if (s.getUserName() == uName) {
				found = true;
				cout << "\t====== Current Details ======" << endl;
				s.display();

				int choice;
				string email;
				string password;

				cout << "==" << "====================================================================" << endl;
				cout << "||                  Which One You Want To Update?                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				cout << "||" << "\t 1.  Email                                                  ||" << endl;
				cout << "||" << "\t 2.  Password                                               ||" << endl;
				cout << "||" << "\t 3.  Both                                                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				do {
					cout << "\t Enter Your Choice:";
					cin >> choice;
					cin.ignore(numeric_limits<streamsize>::max(), '\n');

					if (choice == 1) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						s.setEmail(email);
					}
					else if (choice == 2) {
						cout << "\tEnter New Password(must be at least 8 characters long and include alphabets, numbers, and special characters): ";
						getline(cin, password);
						s.setPassword(password);
					}
					else if (choice == 3) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						cout << "\tEnter New Password: ";
						getline(cin, password);
						s.setEmail(email);
						s.setPassword(password);
					}
					else {
						cout << "\tInvalid choice! Try again.\n";
					}

				} while (choice < 1 || choice > 3);

				cout << "\tDetails Updated." << endl;
				s.display();
			}
			s.saveToStream(ofile);
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(studentsFile.c_str());
			rename("newFile.txt", studentsFile.c_str());
		}
		else {
			remove("newFile.txt");
		}
	}

	

	void viewOwnFacultyDetails(string uName) {
		ifstream ifile(facultyFile);
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		Faculty f;
		bool found = false;
		while (f.loadFaculty(ifile)) {
			if (f.getUserName() == uName) {
				cout << "\t====== Your Details ======" << endl;
				f.display();
				found = true;
				break;
			}
		}
		ifile.close();
		if (!found) {
			cout << "\tDetails not found." << endl;
		}
	}

	void updateOwnFacultyDetails(string uName) {
		ifstream ifile(facultyFile);
		ofstream ofile("newFile.txt");
		Faculty f;
		bool found = false;
		if (!ifile.is_open()) {
			cout << "\tFile error!\n";
			return;
		}
		while (f.loadFaculty(ifile)) {
			if (f.getUserName() == uName) {
				found = true;
				cout << "\t====== Current Details ======" << endl;
				f.display();

				int choice;
				string email;
				string password;

				cout << "==" << "====================================================================" << endl;
				cout << "||                  Which One You Want To Update?                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				cout << "||" << "\t 1.  Email                                                  ||" << endl;
				cout << "||" << "\t 2.  Password                                               ||" << endl;
				cout << "||" << "\t 3.  Both                                                   ||" << endl;
				cout << "==" << "====================================================================" << endl;
				do {
					cout << "\t Enter Your Choice:";
					cin >> choice;
					cin.ignore(numeric_limits<streamsize>::max(), '\n');

					if (choice == 1) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						f.setEmail(email);
					}
					else if (choice == 2) {
						cout << "\tEnter New Password(must be at least 8 characters long and include alphabets, numbers, and special characters): ";
						getline(cin, password);
						f.setPassword(password);
					}
					else if (choice == 3) {
						cout << "\tEnter New Email: ";
						getline(cin, email);
						cout << "\tEnter New Password: ";
						getline(cin, password);
						f.setEmail(email);
						f.setPassword(password);
					}
					else {
						cout << "\tInvalid choice! Try again.\n";
					}

				} while (choice < 1 || choice > 3);

				cout << "\tDetails Updated." << endl;
				f.display();
			}
			f.saveToStream(ofile);
		}
		ifile.close();
		ofile.close();
		if (found) {
			remove(facultyFile.c_str());
			rename("newFile.txt", facultyFile.c_str());
		}
		else {
			remove("newFile.txt");
		}
	}

};









//===========================================
// 9. Authentication Class
//===========================================
class Authentication {
	// Encapsulation: Data is private
	string userName;
	string password;
	string userRole;


	// Helper function to check if username contains only alphabets
	bool isAlphaOnly(const string& str) {
		if (str.empty()) return false;
		for (char const& c : str) {
			if (!isalpha(c)) return false;
		}
		return true;
	}

	// Helper function to validate password constraints
	bool isValidPassword(const string& str) {
		if (str.length() < 8) return false;

		bool hasAlpha = false;
		bool hasNum = false;
		bool hasSpecial = false;

		for (char const& c : str) {
			if (isalpha(c)) hasAlpha = true;
			else if (isdigit(c)) hasNum = true;
			else if (ispunct(c)) hasSpecial = true; // Checks for special/punctuation characters
		}
		return hasAlpha && hasNum && hasSpecial;
	}
public:
	//Default Constructor
	Authentication() {
		userName = " ";
		password = " ";
		userRole = " ";
	}
	//Parameterized Constructor
	Authentication(string user, string pass, string userrol) {
		this->userName = user;
		this->password = pass;
		this->userRole = userrol;
	}
	//Setters
	void setUserName(string user) {
		this->userName = user;
	}
	void setPassword(string pass) {
		this->password = pass;
	}
	void setUserRole(string userrol) {
		userRole = userrol;
	}
	//Gatters
	string getUserName()const {
		return userName;
	}
	string getPassword()const {
		return password;
	}
	string getUserRole()const {
		return userRole;
	}
	bool registerUser(string user, string pass, string role) {
		if (!isAlphaOnly(user)) {
			cout << "\tRegistration Failed: Username should contain only alphabetical characters."<<endl;
			return false;
		}
		if (!isValidPassword(pass)) {
			cout << "\tRegistration Failed: Password must be at least 8 characters long and include alphabets, numbers, and special characters."<<endl;
			return false;
		}

		this->userName = user;
		this->password = pass;
		this->userRole = role;
		ofstream ofile(authFile, ios::app);
		if (ofile.is_open()) {
			ofile << userName << endl;
			ofile << password << endl;
			ofile << userRole << endl;
			ofile.close();
			cout << "\tCredentials saved for " << userName << " (" << userRole << ")." << endl;
			return true;
		}
		else {
			cout << "\tError: Could not open Auth file." << endl;
			return false;
		}
	}
	bool verifyRole(string role) {
		if (userRole == role) {
			return true;
		}
		else {
			cout << "\tAccess Denied: Requires " << role << " role." << endl;
			return false;
		}
	}

	bool login(string user, string pass) {
		ifstream ifile(authFile);
		if (!ifile.is_open()) {
			cout << "\tNo user database found!" << endl;
			return false;
		}
		string fUser, fPass, fRole;
		bool found = false;
		while (getline(ifile, fUser) && getline(ifile, fPass) && getline(ifile, fRole)) {
			if (user == fUser && pass == fPass) {
				userName = fUser;
				password = fPass;
				userRole = fRole;
				found = true;
				break;
			}
		}
		ifile.close();

		if (found) {
			cout << "\tLogin Successful! Welcome " << userName << "." << endl;
			return true;
		}
		else {
			cout << "\tError: Invalid Username or Password." << endl;
			return false;
		}
	}
};




//Admin Menu

void AdminMenu(Authentication& auth,CampusSystem& camp) {
	int choice;
	;
	do {
		system("cls");
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                           ADMIN MENU                             ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t 1.  Add New Facility                                       ||" << endl;
		cout << "||" << "\t 2.  Update Facility                                        ||" << endl;
		cout << "||" << "\t 3.  Remove Facility                                        ||" << endl;
		cout << "||" << "\t 4.  View Booking Requests                                  ||" << endl;
		cout << "||" << "\t 5.  Approve/Reject Booking                                 ||" << endl;
		cout << "||" << "\t 6.  Genrate Reports                                        ||" << endl;
		cout << "||" << "\t 7.  Add Student/Faculty (Registration)                     ||" << endl;
		cout << "||" << "\t 8.  Remove Student/Faculty                                 ||" << endl;
		cout << "||" << "\t 9.  Update faculty/Student                                 ||" << endl;
		cout << "||" << "\t 10. Logout                                                 ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "\t Enter Your Choice:";
		cin >> choice;
		cin.ignore();
		switch (choice) {
		case 1: {
			cout << "\t\t========= Add New Facility =========" << endl;
			string facilId ,typ;
			int capac;
			double pricePH;
			cout << "\tEnter Facility ID:";
			getline(cin, facilId);
			cout << "\tEnter Facility Type(eg. Lab/Hall/Ground/Chairs etc..)";
			getline(cin, typ);
			cout << "\tEnter capacity:";
			cin >> capac;
			cout << "\tEnter price_Per_Hour:";
			cin >> pricePH;
			Facility* f = new Facility(facilId, typ, capac, pricePH);
			camp.addFacility(f);
			system("pause");
			break;
		}
		case 2: {
			camp.editFacility();
			system("pause");
			break;
		}
		case 3: {
			camp.removefacility();
			system("pause");
			break;
		}
		case 4: {
			camp.viewAllbookings();
			system("pause");
			break;
		}
		case 5: {
			camp.approveRejectBooking();
			system("pause");
			break;
		}
		case 6: {
			camp.generateReports();
			system("pause");
			break;
		}
		case 7: {
			int chase;
			do {
				system("cls");
				cout << "==" << "==========================================" << endl;
				cout << "||" << "\t 1. Add New Student               ||" << endl;
				cout << "||" << "\t 2. Add New Faculty               ||" << endl;
				cout << "||" << "\t 3. Exit                          ||" << endl;
				cout << "==" << "==========================================" << endl;
				cout << "\t Enter Your Choice:";
				cin >> chase;
				cin.ignore();
				if (chase == 1) {
					cout << "\t\t========= Add New Student =========" << endl;
					string stdId, degreeprogr, name, username, email, password;
					cout << "\tEnter Name:";
					getline(cin, name);
					cout << "\tEnter Student_Id:";
					getline(cin, stdId);
					cout << "\tEnter userName(only alphabetical characters):";
					getline(cin, username);
					cout << "\tEnter Email:";
					getline(cin, email);
					cout << "\tEnter Password(must be at least 8 characters long and include alphabets, numbers, and special characters):";
					getline(cin, password);
					cout << "\tEnter Degree Program:";
					getline(cin, degreeprogr);

					if (auth.registerUser(username, password, "Student")) {
						Student* s = new Student(stdId, degreeprogr, name, username, email, password);
						camp.addStudents(s);
					}
					else {
						cout << "\tStudent creation aborted due to invalid credentials." << endl;
					}
					system("pause");
				}
				else if (chase == 2) {
					cout << "\t\t========= Add New Faculty =========" << endl;
					string facultId, dept, name, username, email, password;
					cout << "\tEnter Name:";
					getline(cin, name);
					cout << "\tEnter Faculty_Id:";
					getline(cin, facultId);
					cout << "\tEnter userName(only alphabetical characters):";
					getline(cin, username);
					cout << "\tEnter Email:";
					getline(cin, email);
					cout << "\tEnter Password(must be at least 8 characters long and include alphabets, numbers, and special characters):";
					getline(cin, password);
					cout << "\tEnter Department:";
					getline(cin, dept);

					if (auth.registerUser(username, password, "Faculty")) {
						Faculty* f = new Faculty(facultId, dept, name, username, email, password);
						camp.addFaculty(f);
					}
					else {
						cout << "\tFaculty creation aborted due to invalid credentials." << endl;
					}
					system("pause");
				}
				else if (chase == 3) {
					cout << "\tBack To Admin Menu...";
					break;
				}
				else {
					cout << "\tInvalid choice ! Enter Yourr Choice Again." << endl;
					system("pause");
				}
			} while (chase != 3);
			break;
		}
		case 8: {
			int chase;
			do {
				system("cls");
				cout << "==" << "==========================================" << endl;
				cout << "||" << "\t 1. Remove Student                ||" << endl;
				cout << "||" << "\t 2. Remove Faculty                ||" << endl;
				cout << "||" << "\t 3. Exit                          ||" << endl;
				cout << "==" << "==========================================" << endl;
				cout << "\t Enter Your Choice:";
				cin >> chase;
				cin.ignore();
				if (chase == 1) {
					camp.removeStudent();
					system("pause");
				}
				else if (chase == 2) {
					camp.removeFaculty();
					system("pause");
				}
				else if (chase == 3) {
					cout << "\tBack To Admin Menu...";
					break;
				}
				else {
					cout << "\tInvalid choice ! Enter Yourr Choice Again." << endl;
					system("pause");
				}
			} while (chase != 3);
			break;
		}
		case 9: {
			
			int chase;
			do {
				system("cls");
				cout << "==" << "==========================================" << endl;
				cout << "||" << "\t 1. Update Student                ||" << endl;
				cout << "||" << "\t 2. Update Faculty                ||" << endl;
				cout << "||" << "\t 3. Exit                          ||" << endl;
				cout << "==" << "==========================================" << endl;
				cout << "\t Enter Your Choice:";
				cin >> chase;
				cin.ignore();
				if (chase == 1) {
					camp.editStudent();
				}
				else if (chase == 2) {
					camp.editFaculty();
				}
				else if (chase == 3) {
					cout << "\tBack To Admin Menu...";
					break;
				}
				else {
					cout << "\tInvalid choice ! Enter Yourr Choice Again." << endl;
					system("pause");
				}
			} while (chase != 3);
			break;
		}
		case 10: {
			cout << "\tLogging Out..." << endl;
			return;
		}
		default: {
			cout << "\tInvalid Choice ! Enter Your Choice Again" << endl;
			system("pause");
		}
		}
	
	} while (choice != 10);
}

//Student Menu

void StudentMenu(Authentication& auth,CampusSystem& camp) {
	string uName = auth.getUserName();
	int choice;

	do {
		system("cls");
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                           STUDENT MENU                           ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t 1.  View Facilities                                        ||" << endl;
		cout << "||" << "\t 2.  View Own Details                                       ||" << endl;
		cout << "||" << "\t 3.  Update Own Details                                     ||" << endl;
		cout << "||" << "\t 4.  Request Booking                                        ||" << endl;
		cout << "||" << "\t 5.  View My Booking                                        ||" << endl;
		cout << "||" << "\t 6.  Cancel Booking                                         ||" << endl;
		cout << "||" << "\t 7.  Logout                                                 ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "\t Enter Your Choice:";
		cin >> choice;
		cin.ignore();
		switch (choice) {
		case 1: {
			camp.viewAllFacility();
			system("pause");
			break;
		}
		case 2: {
			camp.viewOwnStudentDetails(uName);
			system("pause");
			break;
		}
		case 3: {
			camp.updateOwnStudentDetails(uName);
			system("pause");
			break;
		}
		case 4: {
			camp.bookNewBooking("Student", uName, "STD-ID");
			system("pause");
			break;
		}
		case 5: {
			camp.viewMyBooking(uName);
			system("pause");
			break;
		}
		case 6: {
			camp.cancelMyBooking(uName);
			system("pause");
			break;
		}
		case 7: {
			cout << "Logging Out..." << endl;
			return;
		}
		default: {
			cout << "Invalid Choice ! Enter Your Choice Again" << endl;
			system("pause");
		}
		}

	} while (choice != 7);
}

//Faculty Menu

void FacultyMenu(Authentication& auth, CampusSystem& camp) {
	string uName = auth.getUserName();
	int choice;

	do {
		system("cls");
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                           FACULTY MENU                           ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t 1.  View Facilities                                        ||" << endl;
		cout << "||" << "\t 2.  View Own Details                                       ||" << endl;
		cout << "||" << "\t 3.  Update Own Details                                     ||" << endl;
		cout << "||" << "\t 4.  Request Booking                                        ||" << endl;
		cout << "||" << "\t 5.  View My Booking                                        ||" << endl;
		cout << "||" << "\t 6.  Cancel Booking                                         ||" << endl;
		cout << "||" << "\t 7.  Logout                                                 ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "\t Enter Your Choice:";
		cin >> choice;
		cin.ignore();
		switch (choice) {
		case 1: {
			camp.viewAllFacility();
			system("pause");
			break;
		}
		case 2: {
			camp.viewOwnFacultyDetails(uName);
			system("pause");
			break;
		}
		case 3: {
			camp.updateOwnFacultyDetails(uName);
			system("pause");
			break;
		}
		case 4: {
			camp.bookNewBooking("Faculty", uName, "FAC-ID");
			system("pause");
			break;
		}
		case 5: {
			camp.viewMyBooking(uName);
			system("pause");
			break;
		}
		case 6: {
			camp.cancelMyBooking(uName);
			system("pause");
			break;
		}
		case 7: {
			cout << "Logging Out..." << endl;
			return;
		}
		default: {
			cout << "Invalid Choice ! Enter Your Choice Again" << endl;
			system("pause");
		}
		}

	} while (choice != 7);
}

int main() {
	CampusSystem camp;
	Authentication auth;
	int choice;
	ifstream ifile(authFile);
	if (!ifile.is_open()) {
		auth.registerUser("admin", "admin@123", "Admin");
	}
	ifile.close();

	cout << "==" << "=============================================" << endl;
	cout << "||" << "            SYSTEM CREDENTIALS             ||" << endl;
	cout << "||" << "===========================================||" << endl;
	cout << "||" << "       Role ||   UserName|| Password       ||" << endl;
	cout << "||" << "===========================================||" << endl;
	cout << "||" << "      Admin ||    admin  || admin@123      ||" << endl;
	cout << "==" << "=============================================" << endl;
	::system("pause");

	do {
		system("cls");
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                           MAIN MENU                              ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "||                    Campus Facility Booking                       ||" << endl;
		cout << "||                              and                                 ||" << endl;
		cout << "||                        Billing System                            ||" << endl;
		cout << "||                                                                  ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "||" << "\t 1.  Admin Login                                            ||" << endl;
		cout << "||" << "\t 2.  Student Login                                          ||" << endl;
		cout << "||" << "\t 3.  Faculty Login                                          ||" << endl;
		cout << "||" << "\t 4.  Exit                                                   ||" << endl;
		cout << "==" << "====================================================================" << endl;
		cout << "\t Enter Your Choice:";
		cin >> choice;
		cin.ignore();
		switch (choice) {
		case 1: {
			while (true) {
				cout << "\t\t========= Admin Login =========" << endl;
				string user, pass;
				cout << "\tEnter User_Name: ";
				getline(cin, user);
				cout << "\tEnter Password: ";
				getline(cin, pass);

				if (auth.login(user, pass)) {
					if (auth.verifyRole("Admin")) {
						system("pause");
						AdminMenu(auth, camp);
						break; // Exit login loop after session completes
					}
				}
				cout << "\tPlease try again.\n";
				cout << "====================================================================\n";
			}
			system("pause");
			break;
		}
		case 2: {
			while (true) {
				cout << "========= Student Login =========" << endl;
				string user, pass;
				cout << "\tEnter User_Name: ";
				getline(cin, user);
				cout << "\tEnter Password: ";
				getline(cin, pass);

				if (auth.login(user, pass)) {
					if (auth.verifyRole("Student")) {
						system("pause");
						StudentMenu(auth, camp);
						break; // Exit login loop after session completes
					}
				}
				cout << "\tPlease try again.\n";
				cout << "====================================================================\n";
			}
			system("pause");
			break;
		}
		case 3: {
			while (true) {
				cout << "========= Faculty Login =========" << endl;
				string user, pass;
				cout << "\tEnter User_Name: ";
				getline(cin, user);
				cout << "\tEnter Password: ";
				getline(cin, pass);

				if (auth.login(user, pass)) {
					if (auth.verifyRole("Faculty")) {
						system("pause");
						FacultyMenu(auth, camp);
						break; // Exit login loop after session completes
					}
				}
				cout << "\tPlease try again.\n";
				cout << "====================================================================\n";
			}
			system("pause");
			break;
		}
		case 4: {
			cout << "\tGood Bye..." << endl;
			break;
		}
		default: {
			cout << "\tInvalid Choice! Enter Your Choice Again" << endl;
			system("pause");
		}
		}
	} while (choice != 4);
}