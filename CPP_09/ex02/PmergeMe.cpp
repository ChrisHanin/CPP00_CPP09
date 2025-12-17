/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/12/12 16:52:03 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "PmergeMe.hpp"

bool isPosInt(const std::string &s)
{
	if (s.empty())
		return false;

	char *end;
	errno = 0;
	long val = std::strtol(s.c_str(), &end, 10);

	// No se consumió todo el string
	if (*end != '\0')
		return false;

	// Desbordamiento
	if (errno == ERANGE || val > INT_MAX || val < INT_MIN)
		return false;

	if (val < 0)
		return false;

	return true;
}
////////////////VECTOR

void	binarySearch(std::vector<int> &Max, int min)
{
	int low = 0;
	int high = Max.size() - 1;

	while (low <= high)
	{
		int newRange = (high - low) / 2;
		if (min > Max[low + newRange])
			low = low + newRange + 1;
		else
			high = low + newRange - 1;
	}
	Max.insert(Max.begin() + low, min);
}

//j2 = j1 + j0 * 2
//1,3,5,11,
void insertMinToMax(std::vector<int> &Max, const std::vector<int> &Min)
{
	if (Min.empty())
		return;

	Max.insert(Max.begin(), Min[0]);

	if (Min.size() == 1)
		return;

	int minSize = Min.size();
	int jacob0 = 1;
	int jacob1 = 1;
	int jacob2 = 3;
	int lastInserted = 0;

	while (jacob2 < minSize)
	{
		for (int i = jacob2 - 1; i >= jacob1; i--)
			binarySearch(Max, Min[i]);
		
		lastInserted = jacob2 - 1;

		int temp = jacob2;
		jacob2 = jacob1 + 2 * jacob0;
		jacob0 = jacob1;
		jacob1 = temp;
	}

	for (int i = minSize - 1; i > lastInserted; i--)
		binarySearch(Max, Min[i]);
}


void divideMaxMin(std::vector<int> &vec)
{
	if (vec.size() <= 1)
		return;

	std::vector<int> Max;
	std::vector<int> Min;

	size_t i = 0;
	while (i + 1 < vec.size())
	{
		if (vec[i] >= vec[i + 1])
		{
			Max.push_back(vec[i]);
			Min.push_back(vec[i + 1]);
		}
		else
		{
			Min.push_back(vec[i]);
			Max.push_back(vec[i + 1]);
		}
		i += 2;
	}
	if (i < vec.size())
		Min.push_back(vec[i]);
	divideMaxMin(Max);
	insertMinToMax(Max, Min);
	vec = Max;
}

void	showVector(std::vector<int> vec)
{
	std::cout << "After [Vector]: ";

	size_t total = vec.size();
	size_t mostrar = 10;

	size_t primeros = std::min(mostrar, total);
	for (size_t i = 0; i < primeros; i++)
	{
		std::cout << vec[i] << " ";
	}

	if (total > 2 * mostrar)
	{
		std::cout << "... ";
	}

	if (total > mostrar)
	{
		size_t inicio = (total > 2 * mostrar) ? total - mostrar : primeros;
		for (size_t i = inicio; i < total; i++)
		{
			std::cout << vec[i] << " ";
		}
	}

	std::cout << std::endl;

}


double ftVector(int argc, char **input)
{
	std::vector<int> vec;
	for (int i = 1; i < argc; i++)
		vec.push_back(std::strtol(input[i], NULL, 10));

	struct timeval start, end;
	gettimeofday(&start, NULL);

	divideMaxMin(vec);

	gettimeofday(&end, NULL);

	long seconds = end.tv_sec - start.tv_sec;
	long microseconds = end.tv_usec - start.tv_usec;
	double elapsed = seconds * 1000000.0 + microseconds;

	/*std::cout << "After [Vector]: ";
	for (unsigned long n = 0; n < vec.size(); n++)
		std::cout << vec[n] << " ";
	std::cout << std::endl;*/

	showVector(vec);


	return elapsed;
}

//////////// VECTOR

//////////// DEQUE


void	binarySearch(std::deque<int> &Max, int min)
{
	int low = 0;
	int high = Max.size() - 1;

	while (low <= high)
	{
		int newRange = (high - low) / 2;
		if (min > Max[low + newRange])
			low = low + newRange + 1;
		else
			high = low + newRange - 1;
	}
	Max.insert(Max.begin() + low, min);
}

//j2 = j1 + j0 * 2
//1,3,5,11,
void insertMinToMax(std::deque<int> &Max, const std::deque<int> &Min)
{
	if (Min.empty())
		return;

	Max.insert(Max.begin(), Min[0]);

	if (Min.size() == 1)
		return;

	int minSize = Min.size();
	int jacob0 = 1;
	int jacob1 = 1;
	int jacob2 = 3;
	int lastInserted = 0;

	while (jacob2 < minSize)
	{
		for (int i = jacob2 - 1; i >= jacob1; i--)
			binarySearch(Max, Min[i]);
		
		lastInserted = jacob2 - 1;

		int temp = jacob2;
		jacob2 = jacob1 + 2 * jacob0;
		jacob0 = jacob1;
		jacob1 = temp;
	}

	for (int i = minSize - 1; i > lastInserted; i--)
		binarySearch(Max, Min[i]);
}


void divideMaxMin(std::deque<int> &deq)
{
	if (deq.size() <= 1)
		return;

	std::deque<int> Max;
	std::deque<int> Min;

	size_t i = 0;
	while (i + 1 < deq.size())
	{
		if (deq[i] >= deq[i + 1])
		{
			Max.push_back(deq[i]);
			Min.push_back(deq[i + 1]);
		}
		else
		{
			Min.push_back(deq[i]);
			Max.push_back(deq[i + 1]);
		}
		i += 2;
	}
	if (i < deq.size())
		Min.push_back(deq[i]);
	divideMaxMin(Max);
	insertMinToMax(Max, Min);
	deq = Max;
}

void	showDeque(std::deque<int> deq)
{
	std::cout << "After [Deque]:  ";

	size_t total = deq.size();
	size_t mostrar = 10;

	size_t primeros = std::min(mostrar, total);
	for (size_t i = 0; i < primeros; i++)
	{
		std::cout << deq[i] << " ";
	}

	if (total > 2 * mostrar)
	{
		std::cout << "... ";
	}

	if (total > mostrar)
	{
		size_t inicio = (total > 2 * mostrar) ? total - mostrar : primeros;
		for (size_t i = inicio; i < total; i++)
		{
			std::cout << deq[i] << " ";
		}
	}

	std::cout << std::endl;

}


double	ftDeque(int argc, char **input)
{
	std::deque<int> deq;
	for (int i = 1; i < argc; i++)
		deq.push_back(std::strtol(input[i], NULL, 10));

	struct timeval start, end;
	gettimeofday(&start, NULL);

	divideMaxMin(deq);

	gettimeofday(&end, NULL);

	long seconds = end.tv_sec - start.tv_sec;
	long microseconds = end.tv_usec - start.tv_usec;
	double elapsed = seconds * 1000000.0 + microseconds;

	/*std::cout << "After [Deque]:  ";
	for (unsigned long n = 0; n < deq.size(); n++)
		std::cout << deq[n] << " ";
	std::cout << std::endl;*/

	showDeque(deq);

	return elapsed;
}
