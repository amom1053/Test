#include <iostream>

int main()
{
	int signal = 1;
	while(true)
	{
		std::cin >> signal;
		if(signal > 100)
		{
			std::cout << "Signal Overheat!" << std::endl;
			break;
		}
		else if(signal == 0)
		{
			std::cout << "Battery Critical!" << std::endl;
break;
		}
		else
		{
			std::cout << "Signal Stable" << std::endl;
		}
	}
return 0;
}
