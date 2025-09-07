#include <iostream>
#include <ostream>
#include <string>
using namespace std;

// restaurant struct
struct Restaurant {
  string name;
  string address;
  string foodType;
  double stars; // 0-5 stars
  double avgPrice;
};

// funtion to create & ... restaurant from user input
Restaurant createRest() {
  Restaurant temp;
  cout << "Enter restaurant name: ";
  getline(cin, temp.name);

  cout << "Enter restaurant address: ";
  getline(cin, temp.address);

  cout << "Enter food type: ";
  getline(cin, temp.foodType);

  cout << "Enter restaurant rating (1-5 stars): ";
  cin >> temp.stars;

  cout << "Enter meal price: ";
  cin >> temp.avgPrice;

  cin.ignore(); // clears input before next geline

  return temp;
}

// funtions to display restaurant infro
void displayRestaurant(const Restaurant &r) {
  cout << "---- Restaurant Info ----" << endl;
  cout << "Name: " << r.name << endl;
  cout << "Address: " << r.address << endl;
  cout << "Food type: " << r.foodType << endl;
  cout << "Rating: " << r.stars << endl;
  cout << "Average Meal Price: $" << r.avgPrice << endl;
  cout << "--------------------------" << endl;
}

int main() {
  // user input for restaurant
  cout << "Enter details for restaurant 1" << endl;
  Restaurant r1 = createRest();

  cout << "Enter details for restaurant 2" << endl;
  Restaurant r2 = createRest();

  cout << "Enter details for restaurant 3" << endl;
  Restaurant r3 = createRest();

  cout << "Enter derails for restaurant 4" << endl;
  Restaurant r4 = createRest();

  // display
  displayRestaurant(r1);
  displayRestaurant(r2);
  displayRestaurant(r3);
  displayRestaurant(r4);

  return 0;
}