#include "Serializer.hpp"
#include <iostream>

int main(int ac, char **av) {
  if (ac != 2) {
    std::cout << "Correct Use: ./ex01 <value>";
    return 1;
  }
  Data originalData;
  originalData.value = av[1];

  Data *ptr = &originalData;

  std::cout << "Original address: " << ptr << std::endl; // ou std::endl

  // Serializa
  uintptr_t raw = Serializer::serialize(ptr);
  std::cout << "Serialized value (uintptr_t): " << raw << "\n";

  // Desserializa
  Data *deserializedPtr = Serializer::deserialize(raw);
  std::cout << "Desserialized value: " << deserializedPtr << "\n";

  if (deserializedPtr == ptr) {
    std::cout << "Sucess! The value is: " << deserializedPtr->value << "\n";
  } else {
    std::cout << "Error!.\n";
  }

  return 0;
}
