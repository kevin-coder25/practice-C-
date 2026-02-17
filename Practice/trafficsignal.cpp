#include<iostream>
using namespace std;
int main(){
	//string mai_traffic; //switch does not work with string	
char mai_traffic;
	cout<<"Enter traffic Signal colour (R/Y/G):";
	cin>>mai_traffic;
	
 
				 	  switch(mai_traffic)
 					 {
 					     case 'R':
 					     case 'r' :
 					     
				 		cout<<"red to Stop";
				 		break;
				 		
				 		case'Y':
			 			case'y':
			 			cout<<"Yellow to Get Ready";
			 			break;
			 			
			 			case'G':
		 				case'g':
		 				cout<<"Green To Go";
		 				break;
		 				
		 				default:
		 				cout<<"Wrong Colour";
					  }
}