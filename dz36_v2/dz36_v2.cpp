#include <iostream>
#include <string>
#include "TicketsDatabase.h"

int main()
{
	TicketsDatabase database;
	database.insertNode("AA12442AA", "Speed violation");
	database.insertNode("AA11111AA", "Speed violation, Speed violation");
	database.insertNode("AA11110AA", "No seatbelt");

	database.insertNode("AA11010AA", "Drinking alcohol while drivng");

	database.insertNode("AA46442AA", "No seatbelt, Speed violation");
	database.insertNode("AA82444AA", "Drinking alcohol while drivng, No seatbelt, Speed violation");
	database.insertNode("AA46445AA", "Drinking alcohol while drivng, Speed violation");
	database.insertNode("AA46449AA", "Drinking alcohol while drivng, Speed violation");
	//database.print();
	database.inorderTraversal();

	database.insertNode("AA46449AA", "Using phone while driving");
	std::cout << "\n\n\n\n";
	database.inorderTraversal();

	std::cout << "\n\n\n\n\n\n\n\n";
	database.printByPlate("AA46449AA");


	std::cout << "\n\n\n\n\n\n\n\n";
	database.printByRange("AA11010AA", "AA12442AA");
}
