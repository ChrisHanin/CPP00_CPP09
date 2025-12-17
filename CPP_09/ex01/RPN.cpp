/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/12/16 10:39:42 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

bool	rpn(std::string input)
{
	int max = input.length();
	int i = 0;

	std::stack<int> stack;
	while(i < max)
	{
		while (i < max && input[i] == ' ')
   			i++;
		if (i >= max)
            break;
		if (std::isdigit(input[i]))
		{
			stack.push(input[i] - '0');
			
			if ((i + 1) < max && input[i + 1] != ' ')
			{
				std::cerr << "ERROR: weird stuff happening" << std::endl;
				return (1);
			}
		}
		else if (input[i] == '+' || input[i] == '-' || input[i] == '*' || input[i] == '/')
		{
			if (stack.size() < 2)
			{
				std::cerr << "ERROR: less than 2 numbers in stack for operation" << std::endl;
				return (1);
			}
				//anadir else if comprobando lo que hay despues de un simbolo ?
			int b = stack.top();
			stack.pop();
			int a = stack.top();
			stack.pop();
			if (input[i] == '+')
				stack.push(a + b);
			else if (input[i] == '-')
				stack.push(a - b);
			else if (input[i] == '*')
				stack.push(a * b);
			else if (input[i] == '/')
			{
				if (b == 0)
				{
					std::cerr << "ERROR: dividing by 0" << std::endl;
					return (1);
				}
				stack.push(a / b);
			}
		}
		else
		{
			//std::cerr << i << " " << max << std::endl;
			std::cerr << "ERROR: unknown character" << std::endl;
			return (1);
		}
		i++;
	}
	if (stack.size() != 1)
	{
		std::cerr << "ERROR: stack.size != 1" << std::endl;
		return (1);
	}
	std::cout << stack.top() << std::endl;
	return(0);
}


/*#include <iostream>
#include <sstream>
#include <stack>
#include <string>
#include <optional>

std::optional<int> rpn(const std::string& input)
{
    std::istringstream iss(input);
    std::stack<int> st;
    std::string token;

    while (iss >> token)  // divide por espacios automáticamente
    {
        // Si es un número de un solo dígito
        if (token.size() == 1 && std::isdigit(static_cast<unsigned char>(token[0])))
        {
            st.push(token[0] - '0');
            continue;
        }

        // Si es un operador
        if (token == "+" || token == "-" || token == "*" || token == "/")
        {
            if (st.size() < 2)
                return {}; // error

            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            if (token == "+") st.push(a + b);
            else if (token == "-") st.push(a - b);
            else if (token == "*") st.push(a * b);
            else if (token == "/")
            {
                if (b == 0) return {};
                st.push(a / b);
            }
            continue;
        }

        // Token desconocido
        return {};
    }

    if (st.size() != 1)
        return {};

    return st.top();
}
*/
