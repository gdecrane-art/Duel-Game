// #include <iostream>
// #include <ostream>
// #include <vector>
// #include <string>	
// #include <numeric>
// 
// float TempC;
// 
// 
// int main()
// {

// 	std::string Age; // created string to store user input
// 	std::string Name; // created string to store user input
// 	std::cout << "Welcome." << std::endl;
// 	std::cout << "Please Input Your name." << std::endl;
// 	std::getline(std::cin, Name); // store's user input to string
// 
// 
// 	std::cout << "Please enter your age." << std::endl;
// 	std::getline(std::cin, Age); // stores input to string
// 
// 	std::cout << "Name set to : " << Name << std::endl;
// 	std::cout << "Age set to : " << Age << std::endl;
// 
// 	
// 
// 	std::cout << "What is the current temperature in Celsius?" << std::endl;
// 	std::cin >> TempC;
// 	float TempF = (TempC * 1.8) + 32;
// 	std::cout << "The current temperature converted to Fahrenheit is:" << TempF << std::endl;
// 
// 
// 	std::cout << "Please enter a distance in kilometers to convert to miles." << std::endl;
// 	float DistanceK;
// 	std::cin >> DistanceK;
// 	float DistanceM = DistanceK * 0.621371; 
// 	std::cout << DistanceK << "kilometers" << "is " << DistanceM << "miles" << std::endl;
// 
// 
// 	std::cout << "Please enter a weight in pounds to convert to kilos." << std::endl;
// 	float Pounds;
// 	std::cin >> Pounds;
// 	float Kilos = Pounds * 0.453592;
// 	std::cout << Pounds << "pounds" << "is " << Kilos << "kilograms." << std::endl;
// 
// 	std::cout << "Please input a dollar amount to convert to euros." << std::endl;
// 	float Dollars;
// 	std::cin >> Dollars;
// 	float Euros = Dollars * 0.85;
// 	std::cout << Dollars << "dollars is " << Euros << "Euros." << std::endl;
// 
// 
// 
	
// 	
// 	std::cout << "Please input 4 numbers, so I can give you the average." << std::endl;
// 	float Avg1, Avg2, Avg3, Avg4, Avg5;
//  	std::vector<float> Numbers;
// 
// 
// 	std::cout << "Please enter the first number:" << std::endl;
// 	std::cin >> Avg1;
// 	Numbers.push_back(Avg1);
// 	std::cout << "Second number:" << std::endl;
// 	std::cin >> Avg2;
// 	Numbers.push_back(Avg2);
// 	std::cout << "Third number:" << std::endl;
// 	std::cin >> Avg3;
// 	Numbers.push_back(Avg3);
// 	std::cout << "The fourth number:" << std::endl;
// 	std::cin >> Avg4;
// 	Numbers.push_back(Avg4);
// 	std::cout << "And the last number:" << std::endl;
// 	std::cin >> Avg5;
// 	Numbers.push_back(Avg5);
// 
// 	if (Numbers.empty()) {
// 		std::cout << "The Vector is empty." << std::endl;
// 		return 1;
// 	}
// 	std::vector<float>::iterator max_element_iterator = std::max_element(Numbers.begin(), Numbers.end());
// 	std::vector<float>::iterator min_element_iterator = std::min_element(Numbers.begin(), Numbers.end());
// 
// 	float LargestNumber = *max_element_iterator;
// 	float SmallestNumber = *min_element_iterator;
// 	float Sum = Avg1 + Avg2 + Avg3 + Avg4 + Avg5;
// 	float Average = std::accumulate(Numbers.begin(), Numbers.end(), 0.0f) / 4;
// 	std::cout << "The average of those four numbers is " << Average << std::endl;
// 
// 	std::cout << "The largest number you gave me was " << LargestNumber << std::endl;
// 	std::cout << "The smallest number you gave me was " << SmallestNumber << std::endl;
// 	std::cout << "The sum of your entered numbers is " << Sum << std::endl;




	
	




// 
// 	return 0;
// }