*Este proyecto ha sido creado como parte del currículo de 42 por chanin.*

# CPP_04

## Descripción
CPP_04 introduce polimorfismo, clases abstractas e interfaces en C++. El objetivo es modelar comportamientos por jerarquía, usar funciones virtuales correctamente y practicar gestión de recursos en objetos complejos.

## Ejercicios
- ex00 - a.out: polimorfismo básico con Animal, Dog y Cat.
- ex01 - a.out: copia profunda con Brain.
- ex02 - a.out: clase abstracta AAnimal.
- ex03 - a.out: sistema de materias con interfaces (AMateria, ICharacter, IMateriaSource).

## Instrucciones
- Requisitos: g++, make.
- Compilar y ejecutar:
	- cd ex00 && make && ./a.out
	- cd ex01 && make && ./a.out
	- cd ex02 && make && ./a.out
	- cd ex03 && make && ./a.out
- Limpieza por ejercicio: make clean, make fclean, make re

## Recursos
- C++ reference (virtual functions): https://en.cppreference.com/w/cpp/language/virtual
- C++ reference (abstract class): https://en.cppreference.com/w/cpp/language/abstract_class
- RAII y regla de tres/cinco: https://en.cppreference.com/w/cpp/language/rule_of_three
- Uso de IA: se utilizó IA para mejorar documentación y trazabilidad del README, especialmente en la explicación de objetivos e instrucciones de ejecución.
