*Este proyecto ha sido creado como parte del currículo de 42 por chanin.*

# CPP_09

## Descripción
CPP_09 aplica estructuras de datos y algoritmos sobre casos reales de parsing y ordenación. El objetivo es trabajar precisión en entrada/salida, complejidad y comportamiento de contenedores.

## Ejercicios
- ex00 - btc: conversión de valores usando histórico de bitcoin.
- ex01 - RNP: evaluación de expresiones en notación polaca inversa.
- ex02 - PmergeMe: comparación de rendimiento de ordenación con vector y deque.

## Instrucciones
- Requisitos: g++, make.
- Compilar y ejecutar:
	- cd ex00 && make && ./btc input.txt
	- cd ex01 && make && ./RNP "8 9 * 9 - 9 - 9 - 4 - 1 +"
	- cd ex02 && make && ./PmergeMe 3 5 9 7 4
- Limpieza por ejercicio: make clean, make fclean, make re

## Recursos
- C++ reference (std::map): https://en.cppreference.com/w/cpp/container/map
- C++ reference (std::stack): https://en.cppreference.com/w/cpp/container/stack
- C++ reference (std::vector y std::deque): https://en.cppreference.com/w/cpp/container
- Complejidad algorítmica y notación Big-O: https://www.bigocheatsheet.com/
- Uso de IA: se utilizó IA para documentar objetivos, resumir casos de uso de cada ejercicio y mejorar la legibilidad del README.
