#include <iostream>
using namespace std;

class University {
protected: 
    int candidate, select;
public:
    void intro() {
        cout << "\t\t\tWelcome to Minhaj University\n";
        cout << "Minhaj University Lahore is a private university located in Lahore, Pakistan. It was established in 1986 and chartered by the Government of Punjab. The university offers a wide range of undergraduate, graduate, and doctoral programs in fields such as Computer Science, Management Sciences, Social Sciences, Islamic Studies, and more. With a focus on quality education, research, and character building, Minhaj University aims to prepare students for both academic and professional success.\n\n";
        cout << "Admission Open Fall 2026\nLast Date to Apply 30 September, 2026\n";
        cout << "We offer:\n 1- Post Graduate Programs\n 2- Graduate Programs\n 3- Law Program\n 4- Doctoral Programs\n 5- Masters Programs\n 6- PhD Programs\n";
        cin >> candidate;

        if(candidate == 1) {
            cout << " 1- ADP AI\n 2- ADP Arts\n 3- ADP Computer Science\n 4- ADP Cyber Security\n 5- ADP Business Administration\n 6- ADP Digital Marketing\n 7- ADP Education\n 8- ADP English\n 9- ADP Information & Technology\n 10- ADP Mathematics\n 11- ADP Islamiyat\n 12- ADP Software Engineering\n\n";
            cin >> select;
            if(select == 1) {
                cout << "1- ADP AI\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 168750\n";
            }
            else if(select == 2) {
                cout << "2- ADP Arts\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 63650\n";
            }
            else if(select == 3) {
                cout << "3- ADP Computer Science\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 168750\n";
            }
            else if(select == 4) {
                cout << "4- ADP Cyber Security\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 145750\n";
            }
            else if(select == 5) {
                cout << "5- ADP Business Administration\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 168750\n";
            }
            else if(select == 6) {
                cout << "6- ADP Digital Marketing\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 130000\n";
            }
            else if(select == 7) {
                cout << "7- ADP Education\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 70000\n";
            }
            else if(select == 8) {
                cout << "8- ADP English\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 90000\n";
            }
            else if(select == 9) {
                cout << "9- ADP Information & Technology\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 168750\n";
            }
            else if(select == 10) {
                cout << "10- ADP Mathematics\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 85000\n";
            }
            else if(select == 11) {
                cout << "11- ADP Islamiyat\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 65000\n";
            }
            else if(select == 12) {
                cout << "12- ADP Software Engineering\n Eligibility: Intermediate (12 years of Education). F.Sc / ICS / ICOM, A-Levels, DAE or equivalent. Minimum 50% marks. Interview. Students with F.Sc (Pre-Medical) are required to pass a deficiency course in mathematics (6 credit hours) within one year.\n\nTotal Semesters: 4 (2-Years)\nPer Semester Fee: 168750\n";
            }
        }
        else if(candidate == 2) {
            cout << "1- BS Artificial Intelligence\n 2- BS Computer Science\n 3- BS Information & Technology\n 4- BS Cyber Security\n 5- BS English\n 6- BS Islamiyat\n 7- BS Mathematics\n 8- B.COM\n 9- BS Accounting & Finance\n 10- BS Data Science\n 11- BS Mass Communication\n 12- BS Multi-Arts & Animation\n 13- BBA\n 14- BS Chemical Engineering\n 15- BS Electrical Engineering\n 16- BS Mechanical Engineering\n 17- BS Software Engineering\n\n";
            cin >> select;
            if(select >= 1 && select <= 17) {
                cout << "Details for selected BS program.\nTotal Semesters: 8 (4-Years)\nPer Semester Fee: 170000 (approx)\n";
            }
        }
        else if(candidate == 3) {
            cout << "LLB\n Eligibility: Intermediate (12 years of Education). Minimum 50% marks. Interview.\nTotal Semesters: 8 (4-Years)\nPer Semester Fee: 175000\n";
        }
        else if(candidate == 4) {
            cout << "1- BS Nutrition\n 2- BS Biochemistry\n 3- BS Biology\n 4- BS Food Sciences\n 5- BS Physiology\n 6- D-Pharmacy\n 7- BS Zoology\n 8- BS Botany\n";
            cin >> select;
        }
        else if(candidate == 5) {
            cout << "1- M.Phil Accounting & Finance ... (and so on)\n";
            cin >> select;
        }
        else if(candidate == 6) {
            cout << "1- PhD Programs...\n";
            cin >> select;
        }
    }
};

class university : public University {
private:
    int Select, marks, Marks, set;
    string cnic, F_cnic, contact;
    string Name, F_Name;
    string subject[5]; // 1 to 4 index safe
    string Subject[4]; // 1 to 3 index safe
    string program, DOB;
    string email;
    string Program;
    string field;
    string check, Address;
public:
    void Info() {
        cout << "\n\n1- Apply Now\n2- Exit\n";
        cin >> Select;
        if (Select == 1) {
            cout << "Enter Your Name: ";
            cin >> ws; getline(cin, Name);   
            cout << "Enter your B-Form / CNIC no: ";
            cin >> cnic;
            cout << "Enter Date of Birth: ";
            cin >> DOB;
            cout << "Enter Father / Guardian Name: ";
            cin >> ws; getline(cin, F_Name);
            cout << "Enter Father / Guardian CNIC: ";
            cin >> F_cnic;
            cout << "Enter Contact Number: ";
            cin >> contact;
            cout << "Enter Home Address: ";
            cin >> ws; getline(cin, Address);
            cout << "Enter Email: ";
            cin >> email;
            cout << "Enter Matriculation / O-Level Marks: ";
            cin >> Marks;
            
            cout << "Enter 4 Major Subjects of Matriculation / O-Level:\n";
            for(int i = 1; i <= 4; i++) {
                cin >> subject[i];
            }
            
            cout << "Enter Intermediate / A-Level Program:\n 1- ICS\n 2- FSc (Pre-Medical)\n 3- FSc (Pre-Eng)\n 4- FA(IT)\n 5- FA\n 6- BCOM\n";
            cin >> program;
            
            cout << "Enter 3 Major Subjects of Intermediate / A-Level:\n";
            for(int j = 1; j <= 3; j++) {
                cin >> Subject[j];
            }
            
            cout << "Enter Intermediate / A-Level Marks: ";
            cin >> marks;
            cout << "Enter Program Category: \n 1- ADP Program\n 2- BS Program\n 3- Doctoral Program\n 4- Law\n 5- MS / MPhil Program\n 6- PhD Program\n";
            cin >> Program;
            cout << "Enter Field: ";
            cin >> field;
            
            cout << "Type 'Submit' to confirm: ";
            cin >> check;
            
            if (check == "Submit" || check == "submit" || check == "1") {
                cout << "\n\t\t\t\tThanks for your interest in Minhaj University!\nAfter confirmation of your documents, we will send you an admission letter via Email.\n";
            }
            
            cout << "\n1- Print Application\n2- Exit\n";
            cin >> set;
            if(set == 1) {
                cout << "\n-------------------- ADMISSION APPLICATION SUMMARY --------------------\n";
                cout << " Name: " << Name << "\t\t Father Name: " << F_Name << "\t\t DOB: " << DOB << "\n";
                cout << " CNIC: " << cnic << "\t\t Father CNIC: " << F_cnic << "\n";
                cout << " Contact: " << contact << "\t\t Email: " << email << "\n";
                cout << " Address: " << Address << "\n";
                cout << " Matric Marks: " << Marks << "\t\t Inter Marks: " << marks << "\n";
                
                cout << " Matric Major Subjects: ";
                for(int i = 1; i <= 4; i++) {
                    cout << subject[i] << " ";
                } 
                cout << "\n";
                
                cout << " Inter Program: " << program << "\n";
                cout << " Inter Major Subjects: ";
                for(int j = 1; j <= 3; j++) {
                    cout << Subject[j] << " ";
                } 
                cout << "\n Program: " << Program << "\t\t Field: " << field << "\n";
                cout << "-----------------------------------------------------------------------\n";
            } else {
                cout << "\t\t\t\tThanks for your interest in Minhaj University!\n";
            }
        } else {
            cout << "Thanks for Visiting Minhaj University!\n";
        }
    }      
};

int main() {
    university uni;
    uni.intro();
    uni.Info();
    return 0;
}
