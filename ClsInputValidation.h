#pragma once

#include <iostream>
#include <string>
#include "ClsDate.h"
#include "ClsPeriod.h"
#include "ClsUtil.h"

using namespace std;




	class ClsInputValidation
	{
	private:

	public:

		static short ReadShortNumber(string Message, short NumberOfTabs = 0, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			short Number = 0;


			cout << ClsUtil::Tabs(NumberOfTabs) << Message;
			cin >> Number;

			while (cin.fail())
			{
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << ClsUtil::Tabs(NumberOfTabs) << ErrorMessage;

				cout << ClsUtil::Tabs(NumberOfTabs) << Message;
				cin >> Number;
			}

			system("Color 0f"); // Turn Black Color Screen
			return Number;
		}

		static int ReadIntNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			int Number = 0;

			cout << Message;
			cin >> Number;

			while (cin.fail())
			{
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << ErrorMessage;

				cout << Message;
				cin >> Number;
			}

			system("Color 0f"); // Turn Black Color Screen
			return Number;
		}

		static float ReadFloatNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			float Number = 0;

			cout << Message;
			cin >> Number;

			while (cin.fail())
			{
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << ErrorMessage;

				cout << Message;
				cin >> Number;
			}

			system("Color 0f"); // Turn Black Color Screen
			return Number;
		}

		static double ReadDoubleNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			double Number = 0;

			cout << Message;
			cin >> Number;

			while (cin.fail())
			{
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << ErrorMessage;

				cout << Message;
				cin >> Number;
			}

			system("Color 0f"); // Turn Black Color Screen
			return Number;
		}

		static short ReadShortPositiveNumber(string Message, short NumberOfTabs, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			short Number = 0;
			bool Check = false;

			do
			{
				Number = ReadShortNumber(Message, NumberOfTabs, ErrorMessage);
				Check = (Number < 0);

				if (Check)
					cout << "\nPlease enter a positive Number :)\n";

			} while (Check);

			return Number;
		}

		static int ReadIntPositiveNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			int Number = 0;
			bool Check = false;

			do
			{
				Number = ReadIntNumber(Message, ErrorMessage);
				Check = (Number < 0);

				if (Check)
					cout << "\nPlease enter a positive Number :)\n";

			} while (Check);

			return Number;
		}

		static float ReadFloatPositiveNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			float Number = 0;
			bool Check = false;

			do
			{
				Number = ReadFloatNumber(Message, ErrorMessage);
				Check = (Number < 0);

				if (Check)
					cout << "\nPlease enter a positive Number :)\n";

			} while (Check);

			return Number;
		}

		static double ReadDoublePositiveNumber(string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			double Number = 0;
			bool Check = false;

			do
			{
				Number = ReadDoubleNumber(Message, ErrorMessage);
				Check = (Number < 0);

				if (Check)
					cout << "\nPlease enter a positive Number :)\n";

			} while (Check);

			return Number;
		}

		static short ReadNumberInRange(short From, short To, string Message, short NumberOfTabs, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			short Number = 0;
			bool Check = false;

			do
			{
				Number = ReadShortNumber(Message, NumberOfTabs, ErrorMessage);
				Check = !(Number >= From && Number <= To);

				if (Check)
					cout << "\n" << ClsUtil::Tabs(NumberOfTabs) << "Please enter a number from " << From << " to " << To << "\n";

			} while (Check);

			return Number;
		}

		static int ReadNumberInRange(int From, int To, string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			int Number = 0;
			bool Check = false;

			do
			{
				Number = ReadIntNumber(Message, ErrorMessage);
				Check = !(Number >= From && Number <= To);

				if (Check)
					cout << "\nPlease enter a number from " << From << " to " << To << "\n";

			} while (Check);

			return Number;

		}

		static float ReadNumberInRange(float From, float To, string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			float Number = 0;
			bool Check = false;

			do
			{
				Number = ReadFloatNumber(Message, ErrorMessage);
				Check = !(Number >= From && Number <= To);

				if (Check)
					cout << "\nPlease enter a number from " << From << " to " << To << "\n";

			} while (Check);

			return Number;

		}

		static double ReadNumberInRange(double From, double To, string Message, string ErrorMessage = "\nInvalid Number!!!\n")
		{
			double Number = 0;
			bool Check = false;

			do
			{
				Number = ReadDoubleNumber(Message, ErrorMessage);
				Check = !(Number >= From && Number <= To);

				if (Check)
					cout << "\nPlease enter a number from " << From << " to " << To << "\n";

			} while (Check);

			return Number;

		}

		static string ReadString(string Message)
		{
			string S1 = "";

			cout << Message;
			getline(cin >> ws, S1);

			return S1;
		}

		static char ReadChar(string Message)
		{
			char Ch1;

			cout << Message;
			cin >> Ch1;

			return Ch1;
		}

		static ClsDate ReadDate()
		{
			ClsDate Date;

			Date.day = ReadIntNumber("\nPlease enter a Day? ");
			Date.month = ReadIntNumber("\nPlease enter a Month? ");
			Date.year = ReadIntNumber("\nPlease enter a Year? ");

			return Date;
		}

		static ClsDate ReadValidDate()
		{
			ClsDate Date = ReadDate();

			while (!ClsDate::IsValidDate(Date))
			{
				cout << "\nInvalid Date!!!\n";
				Date = ReadDate();
			}

			return Date;
		}

		static ClsPeriod ReadPeriod(string MessageFrom, string MessageTo)
		{
			ClsPeriod Period;

			cout << "\n*******************";
			cout << "\n" << MessageFrom << "\n";
			cout << "*******************";
			Period._StartDate = ReadValidDate();

			cout << "\n*******************";
			cout << "\n" << MessageTo << "\n";
			cout << "*******************";
			Period._EndDate = ReadValidDate();

			return Period;
		}

		static bool ReadBoolen(string Message)
		{
			bool Check = false;

			cout << Message;
			cin >> Check;

			return Check;
		}

		static bool IsNumberBetween(short Number, short From, short To)
		{
			if (Number >= From && Number <= To)
				return true;
			else
				return false;

		}

		static bool IsNumberBetween(int Number, int From, int To)
		{
			if (Number >= From && Number <= To)
				return true;
			else
				return false;

		}

		static bool IsNumberBetween(float Number, float From, float To)
		{
			if (Number >= From && Number <= To)
				return true;
			else
				return false;
		}

		static bool IsNumberBetween(double Number, double From, double To)
		{
			if (Number >= From && Number <= To)
				return true;
			else
				return false;
		}

		static bool IsDateBetween(ClsDate Date, ClsDate DateFrom, ClsDate DateTo)
		{
			return ClsPeriod::IsDateWithinPeriod(DateFrom, DateTo, Date);
		}

		static bool IsHired(int AgeFrom, int AgeTo, int Age, char DriverLicense, bool HasRecommendation)
		{
			char Ch1 = tolower(DriverLicense);

			return (HasRecommendation) ? true : ((Age >= AgeFrom && Age >= AgeTo) && DriverLicense == 'y');
		}
	};

