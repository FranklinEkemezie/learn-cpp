#include <iostream>

int main() {

    // Braced initialisation

    int elephant_count; // may contain random garbage values; can be DANGEROUS

    int lion_count{}; // holds zero

    int dog_count {10}; // 10

    int cat_count {15}; // 15

    int domesticated_animals = { dog_count + cat_count };

    
    // int narrowing_conversion = {2.9}; // narrowing conversion; results in ERROR


    // Print the values
    std::cout << "Elephant count: " << elephant_count << std::endl;
    std::cout << "Lion count: " << lion_count << std::endl;
    std::cout << "Dog count: " << dog_count << std::endl;
    std::cout << "Cat count: " << cat_count << std::endl;
    std::cout << "Domesticated count: " << domesticated_animals << std::endl;
    

    // Functional initialisations
    int apple_count (5);
    int orange_count (10);
    int fruit_count ( apple_count + orange_count );

    int narrowing_conversion_functional (2.9);

    std::cout << "Apple count: " << apple_count << std::endl;
    std::cout << "Orange count: " << orange_count << std::endl;
    std::cout << "Fruit count: " << fruit_count << std::endl;

    std::cout << "Narrowing conversion: " << narrowing_conversion_functional << std::endl; // silently chops the decimal part off, leaving only the whole number part


    // Assignement initialisation
    int bike_count = 2;
    int truck_count = 7;
    int vehicle_count = bike_count + truck_count;
    int narrowing_conversion_assignment = 2.9;

    std::cout << "Bike count: " << bike_count << std::endl;
    std::cout << "Truck count: " << truck_count << std::endl;
    std::cout << "Vehicle count: " << vehicle_count << std::endl;

    std::cout << "Narrowing conversion: " << narrowing_conversion_assignment << std::endl; // silently chops the decimal part off, leaving only the whole number part


    // Check the size of data or data type (in bytes)
    std::cout << "sizeof int: " << sizeof(int) << std::endl;
    std::cout << "sizeof truck_count: " << sizeof(truck_count) << std::endl;
    

    return 0;
}