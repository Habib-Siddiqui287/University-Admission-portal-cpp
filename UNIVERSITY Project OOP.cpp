#include<iostream>
using namespace std;
class University
{
	private:
		int candidate;
   public:
   void intro()
   {
   	  cout<<"\t\t\tWelcome to Minhaj University\nMinhaj University Lahore is a private university located in Lahore, Pakistan. It was established in 1986 and chartered by the Government of Punjab. The university offers a wide range of undergraduate, graduate, and doctoral programs in fields such as Computer Science, Management Sciences, Social Sciences, Islamic Studies, and more. With a focus on quality education, research, and character building, Minhaj University aims to prepare students for both academic and professional success.";
   	  cout<<"\n\nWe are offer: \n 1- Post Graduate Programs\n 2- Bachelor Programs\n 3- Masters Programs\n 4- Phd Programs\n ";
   	  cin>>candidate;
   	  if(candidate == 1)
   	  {
   	  	cout<<"1- ADP AI \n Intermediate (12 years of Education). • F.Sc / ICS/ICOM, A- Levels, DAE or equivalent. • Minimum 50% marks. • Interview • Students with FSC (Pre-Medical) are required to pass deficiency course of mathematics (6 credit hours) within one year.\n\n Fee Package 675000 \n Per semester Fee 168750 ";
		 }
    }	
};
int main()
{
	University uni;
	uni.intro();
	return 0;
}
