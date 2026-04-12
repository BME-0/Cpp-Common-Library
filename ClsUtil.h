#pragma once

#include <iostream>
#include <string>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include "ClsDate.h"

using namespace std;



	class ClsUtil
	{
	private:

		static string _ConvertNumberToWord(int Number)
		{
			if (Number == 0)
				return "";

			if (Number >= 1 && Number <= 19)
			{
				string Text[] =
				{
					"","One","Two","Three","Four",
					"Five","Six","Seven","Eight","Nine","Ten",
					"Eleven","Twelve","Thirteen","Fourteen","Fifteen",
					"Sixteen","Seventeen","Eighteen","Nineteen"
				};

				return Text[Number];
			}

			if (Number >= 20 && Number <= 99)
			{
				string Text[] =
				{
					"","","Twenty","Thirty","Forty","Fifty",
					"Sixty","Seventy","Eighty","Ninety"
				};

				return Text[Number / 10] + " " + _ConvertNumberToWord(Number % 10);
			}

			if (Number >= 100 && Number <= 999)
			{
				return  _ConvertNumberToWord(Number / 100) + " Hundred " + _ConvertNumberToWord(Number % 100);
			}

			if (Number >= 1000 && Number <= 999999)
			{
				return  _ConvertNumberToWord(Number / 1000) + " Thousand " + _ConvertNumberToWord(Number % 1000);
			}

			if (Number >= 1000000 && Number <= 999999999)
			{
				return  _ConvertNumberToWord(Number / 1000000) + " Million " + _ConvertNumberToWord(Number % 1000000);
			}

			if (Number >= 1000000000 && Number <= 999999999999)
			{
				return  _ConvertNumberToWord(Number / 1000000000) + " Billion " + _ConvertNumberToWord(Number % 1000000000);
			}
		}

		static string _ConvertNumberToWord(long Number)
		{
			if (Number == 0)
				return "";

			if (Number >= 1 && Number <= 19)
			{
				string Text[] =
				{
					"","One","Two","Three","Four",
					"Five","Six","Seven","Eight","Nine","Ten",
					"Eleven","Twelve","Thirteen","Fourteen","Fifteen",
					"Sixteen","Seventeen","Eighteen","Nineteen"
				};

				return Text[Number];
			}

			if (Number >= 20 && Number <= 99)
			{
				string Text[] =
				{
					"","","Twenty","Thirty","Forty","Fifty",
					"Sixty","Seventy","Eighty","Ninety"
				};

				return Text[Number / 10] + " " + _ConvertNumberToWord(Number % 10);
			}

			if (Number >= 100 && Number <= 999)
			{
				return  _ConvertNumberToWord(Number / 100) + " Hundred " + _ConvertNumberToWord(Number % 100);
			}

			if (Number >= 1000 && Number <= 999999)
			{
				return  _ConvertNumberToWord(Number / 1000) + " Thousand " + _ConvertNumberToWord(Number % 1000);
			}

			if (Number >= 1000000 && Number <= 999999999)
			{
				return  _ConvertNumberToWord(Number / 1000000) + " Million " + _ConvertNumberToWord(Number % 1000000);
			}

			if (Number >= 1000000000 && Number <= 999999999999)
			{
				return  _ConvertNumberToWord(Number / 1000000000) + " Billion " + _ConvertNumberToWord(Number % 1000000000);
			}
		}

		static int _TrimFractionZero(int Number, short NumberOfZero)
		{
			if (NumberOfZero == 1)
				Number = Number / 10;

			if (NumberOfZero == 2)
				Number = Number / 100;

			if (NumberOfZero == 3)
				Number = Number / 1000;

			if (NumberOfZero == 4)
				Number = Number / 10000;

			if (NumberOfZero == 5)
				Number = Number / 100000;

			return Number;
		}

		static int _GetFractionPartAsInt(float FracNumber) // 25.165
		{
			if (FracNumber < 0)
				FracNumber = FracNumber * -1;

			int Position = 0;
			string Before = to_string(FracNumber);
			string After = "";

			if ((Position = Before.find(".")) != std::string::npos)
				After = Before.substr(Position + 1, Before.length());

			int AfterConvert = stoi(After);

			if (AfterConvert == 0)
				return (int)FracNumber;

			AfterConvert = _TrimFractionZero(AfterConvert, Frequency(AfterConvert, 0));

			return AfterConvert;
		}

		static long _GetFractionPartAsInt(double FracNumber) // 25.165
		{
			if (FracNumber < 0)
				FracNumber = FracNumber * -1;

			long Position = 0;
			string Before = to_string(FracNumber);
			string After = "";

			if ((Position = Before.find(".")) != std::string::npos)
				After = Before.substr(Position + 1, Before.length());

			long AfterConvert = stoi(After);

			if (AfterConvert == 0)
				return FracNumber;

			AfterConvert = _TrimFractionZero(AfterConvert, Frequency(AfterConvert, 0));

			return AfterConvert;
		}

		static string _ConvertFractionToText(float Number)  // 25.5479
		{
			int FractionPart = _GetFractionPartAsInt(Number); // 5479
			FractionPart = ReversedOrder(FractionPart);

			int Rev = 0;
			string Line = "";

			while (FractionPart > 0)
			{
				Rev = FractionPart % 10;
				FractionPart /= 10;

				string Text[] =
				{
					"Zero","One","Two","Three","Four",
					"Five","Six","Seven","Eight","Nine","Ten",
				};

				Line += Text[Rev] + " ";
			}

			return Line.substr(0, Line.length() - 1);
		}

		static string _ConvertFractionToText(double Number)  // 25.5479
		{
			long FractionPart = _GetFractionPartAsInt(Number); // 5479
			FractionPart = ReversedOrder(FractionPart);

			long Rev = 0;
			string Line = "";

			while (FractionPart > 0)
			{
				Rev = FractionPart % 10;
				FractionPart /= 10;

				string Text[] =
				{
					"Zero","One","Two","Three","Four",
					"Five","Six","Seven","Eight","Nine","Ten",
				};

				Line += Text[Rev] + " ";
			}

			return Line.substr(0, Line.length() - 1);
		}

		enum EnCharacterType;

		static string _Word(int WordLength, EnCharacterType ChType)
		{
			string W = "";

			for (int R = 1; R <= WordLength; R++)
			{
				W += CharacterType(ChType);
			}

			return W;
		}

		static string _Key(int WordLength, int KeyLength, EnCharacterType ChType)
		{
			string K = "";

			for (int R = 1; R <= KeyLength; R++)
			{
				K += _Word(WordLength, ChType) + "-";
			}

			return K = K.substr(0, K.length() - 1);
		}

	public:

		enum EnOperationType
		{
			Add = 1, Subtract = 2, Divide = 3, Multiply = 4, MixOT = 5
		};

		enum EnPrimeOrNot
		{
			NotPirme = 0, Prime = 1
		};

		enum EnCharacterType
		{
			Emojies = 1, Digit = 2, Special = 3,
			SmallCharacter = 4, CapitalCharacter = 5,
			Chinece = 6, MixCH = 7
		};

		static void SwapNumber(short& Number1, short& Number2)
		{
			short Temp = 0;

			Temp = Number1;
			Number1 = Number2;
			Number2 = Temp;
		}

		static void SwapNumber(int& Number1, int& Number2)
		{
			int Temp = 0;

			Temp = Number1;
			Number1 = Number2;
			Number2 = Temp;
		}

		static void SwapNumber(float& Number1, float& Number2)
		{
			float Temp = 0;

			Temp = Number1;
			Number1 = Number2;
			Number2 = Temp;
		}

		static void SwapNumber(double& Number1, double& Number2)
		{
			double Temp = 0;

			Temp = Number1;
			Number1 = Number2;
			Number2 = Temp;
		}

		static void SwapDate(ClsDate& Date1, ClsDate& Date2)
		{
			ClsDate::SwapDate(Date1, Date2);
		}

		static bool IsPrime(int Number)
		{
			Number = abs(Number);
			int M = round(Number / 2);

			for (int Counter = 2; Counter <= M; Counter++)
			{
				if (Number % Counter == 0)
					return false;
			}

			return true;
		}

		static EnPrimeOrNot CheckNumber(int Number)
		{
			Number = abs(Number);
			int M = round(Number / 2);

			for (int Counter = 2; Counter <= M; Counter++)
			{
				if (Number % Counter == 0)
					return EnPrimeOrNot::NotPirme;
			}

			return EnPrimeOrNot::Prime;

		}

		static char OperationTypeCharacter(EnOperationType OperationType)
		{
			switch (OperationType)
			{
			case Add:
				return'+';
				break;
			case Subtract:
				return'-';
				break;
			case Divide:
				return'/';
				break;
			case Multiply:
				return'*';
				break;
			default:
				return'!';
				break;
			}
		}

		static int SimpleCalculator(int Number1, int Number2, EnOperationType OperationType)
		{
			if (OperationType == EnOperationType::MixOT)
			{
				OperationType = (EnOperationType)RandomNumber(1, 4);
			}

			switch (OperationType)
			{
			case EnOperationType::Add:
				return Number1 + Number2;
				break;
			case EnOperationType::Subtract:
				return Number1 - Number2;
				break;
			case EnOperationType::Divide:
				if (Number2 == 0)
				{
					cout << "\nYou should number2 isn't equal zero.\n";
					return 0;
				}
				return Number1 / Number2;
				break;
			case EnOperationType::Multiply:
				return Number1 * Number2;
				break;
			default:
				return 0;
				break;
			}
		}

		static float SimpleCalculator(float Number1, float Number2, EnOperationType OperationType)
		{
			if (OperationType == EnOperationType::MixOT)
			{
				OperationType = (EnOperationType)RandomNumber(1, 4);
			}

			switch (OperationType)
			{
			case EnOperationType::Add:
				return Number1 + Number2;
				break;
			case EnOperationType::Subtract:
				return Number1 - Number2;
				break;
			case EnOperationType::Divide:
				if (Number2 == 0)
				{
					cout << "\nYou should number2 isn't equal zero.\n";
					return 0;
				}
				return Number1 / Number2;
				break;
			case EnOperationType::Multiply:
				return Number1 * Number2;
				break;
			default:
				return 0;
				break;
			}
		}

		static double SimpleCalculator(double Number1, double Number2, EnOperationType OperationType)
		{
			if (OperationType == EnOperationType::MixOT)
			{
				OperationType = (EnOperationType)RandomNumber(1, 4);
			}

			switch (OperationType)
			{
			case EnOperationType::Add:
				return Number1 + Number2;
				break;
			case EnOperationType::Subtract:
				return Number1 - Number2;
				break;
			case EnOperationType::Divide:
				if (Number2 == 0)
				{
					cout << "\nYou should number2 isn't equal zero.\n";
					return 0;
				}
				return Number1 / Number2;
				break;
			case EnOperationType::Multiply:
				return Number1 * Number2;
				break;
			default:
				return 0;
				break;
			}
		}

		static int ReversedOrder(int Number)
		{
			int Number2 = 0, Rev = 0;

			while (Number > 0) // 1
			{
				Rev = Number % 10; // 2
				Number /= 10; // 1
				Number2 = Number2 * 10 + Rev; // 432
			}

			return Number2;
		}

		static long ReversedOrder(long Number)
		{
			long Number2 = 0, Rev = 0;

			while (Number > 0) // 1
			{
				Rev = Number % 10; // 2
				Number /= 10; // 1
				Number2 = Number2 * 10 + Rev; // 432
			}

			return Number2;
		}

		static int SumDigit(int Number)
		{
			int Sum = 0, Rev = 0;

			while (Number > 0) // 1
			{
				Rev = Number % 10; // 2
				Number /= 10; // 1
				Sum += Rev;
			}

			return Sum;
		}

		static int SubtractDigit(int Number)
		{
			int Sum = 0, Rev = 0;

			while (Number > 0) // 1
			{
				Rev = Number % 10; // 2
				Number /= 10; // 1
				Sum -= Rev;
			}

			return Sum;
		}

		static int MultiplyDigit(int Number)
		{
			int Sum = 1, Rev = 0;

			while (Number > 0) // 1
			{
				Rev = Number % 10; // 2
				Number /= 10; // 1
				Sum *= Rev;
			}

			return Sum;
		}

		static int Frequency(int Number, int SearchNumber)
		{
			int CountFre = 0, Rev = 0;

			while (Number > 0) // 1234
			{
				Rev = Number % 10; // 4
				Number /= 10; // 123

				if (SearchNumber == Rev)
					CountFre++;
			}

			return CountFre;
		}

		static int Frequency(vector <int> vElements, int SearchNumber)
		{
			int CountFreq = 0;

			for (int& N : vElements)
			{
				if (N == SearchNumber)
					CountFreq++;
			}

			return CountFreq;
		}

		static int Frequency(int Arr[], int Length, int SearchNumber)
		{
			int CountFreq = 0;

			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] == SearchNumber)
					CountFreq++;
			}

			return CountFreq;
		}

		static bool IsPalindrome(int Number)
		{
			return (Number == ReversedOrder(Number));
		}

		static bool IsPalindrome(int Arr[], int Length)
		{
			for (int R = 0; R < Length / 2; R++)
			{
				if (Arr[R] != Arr[Length - 1 - R])
					return false;
			}

			return true;
		}

		static bool IsPalindrome(vector <int> vArr)
		{
			if (vArr.empty())
				return false;

			int Length = vArr.size();

			for (int R = 0; R < Length / 2; R++)
			{
				if (vArr[R] != vArr[Length - 1 - R])
					return false;
			}

			return true;
		}

		static void SRAND()
		{
			srand((unsigned)time(NULL));
		}

		static short RandomNumber(short From, short To)
		{
			short RandNumber = 0;
			RandNumber = rand() % (To - From + 1) + From;
			return RandNumber;
		}

		static int RandomNumber(int From, int To)
		{
			int RandNumber = 0;
			RandNumber = rand() % (To - From + 1) + From;
			return RandNumber;
		}

		static string NumberToText(int Number)
		{
			if (Number == 0)
				return "Zero";

			if (Number > 0)
				return _ConvertNumberToWord(Number);

			if (Number < 0)
				return "Minus " + _ConvertNumberToWord(Number * -1);
		}

		static string NumberToText(long Number)
		{
			if (Number == 0)
				return "Zero";

			if (Number > 0)
				return _ConvertNumberToWord(Number);

			if (Number < 0)
				return "Minus " + _ConvertNumberToWord(Number * -1);
		}

		static string DecimalPartToText(float Number)
		{
			if (Number == 0)
				return "Zero";

			if (Number > 0)
				if ((int)Number == 0)
					return "Zero Point " + _ConvertFractionToText(Number);
				else
					return _ConvertNumberToWord((int)Number) + " Point " + _ConvertFractionToText(Number);

			if (Number < 0)
				if ((int)Number == 0)
					return "Minus Zero Point " + _ConvertFractionToText(Number * -1);
				else
					return"Minus " + _ConvertNumberToWord((int)Number * -1) + " Point " + _ConvertFractionToText(Number * -1);
		}

		static string DecimalPartToText(double Number)
		{
			if (Number == 0)
				return "Zero";

			if (Number > 0)
				if (Number == 0)
					return "Zero Point " + _ConvertFractionToText(Number);
				else
					return _ConvertNumberToWord((long)Number) + " Point " + _ConvertFractionToText(Number);

			if (Number < 0)
				if (Number == 0)
					return "Minus Zero Point " + _ConvertFractionToText(Number * -1);
				else
					return"Minus " + _ConvertNumberToWord((long)Number * -1) + " Point " + _ConvertFractionToText(Number * -1);
		}

		static char CharacterType(EnCharacterType ChType)
		{
			if (ChType == EnCharacterType::MixCH)
				ChType = (EnCharacterType)RandomNumber(1, 6);

			switch (ChType)
			{
			case Emojies:
				return char(RandomNumber(1, 6));
				break;
			case Digit:
				return char(RandomNumber(48, 57));
				break;
			case Special:
				return char(RandomNumber(58, 64));
				break;
			case SmallCharacter:
				return char(RandomNumber(97, 122));
				break;
			case CapitalCharacter:
				return char(RandomNumber(65, 90));
				break;
			case Chinece:
				return char(RandomNumber(128, 223));
				break;
			default:
				return char(RandomNumber(1, 6));
				break;
			}
		}

		static vector <string> Keys(int WordLength, int KeyLength, int NumberOfKeys, EnCharacterType ChType)
		{
			vector <string> vKeys;

			for (int R = 1; R <= NumberOfKeys; R++)
			{
				vKeys.push_back(_Key(WordLength, KeyLength, ChType));
			}

			return vKeys;
		}

		static vector <int> Fibonacci(int HowManyNumbers)
		{
			if (HowManyNumbers <= 0)
				cout << "\nThe Number have to positive.\n";


			int FibNum = 0, Prev1 = 1, Prev2 = 0;
			vector <int> vFibonacci;

			for (int R = 1; R <= HowManyNumbers; R++) // 4
			{
				//				F
				//			P1	P2
				//	1	1	2	3	5

				FibNum = Prev1 + Prev2;
				vFibonacci.push_back(FibNum);

				Prev1 = Prev2;
				Prev2 = FibNum;
			}

			return vFibonacci;
		}

		static string Tabs(short NumberOfTabs)
		{
			string T = "";

			for (int R = 1; R <= NumberOfTabs; R++)
			{
				T += "\t";
			}

			return T;
		}

		static string Seperators(string Delimiter, short NumberOfDelimiter)
		{
			string D = "";

			for (int R = 1; R <= NumberOfDelimiter; R++)
			{
				D += Delimiter;
			}

			return D;
		}

		static void Print(vector <char> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (char Ch : Varr)
			{
				cout << Ch << " ";
			}

			cout << endl;
		}

		static void Print(vector <string> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (string Word : Varr)
			{
				cout << Word << " ";
			}

			cout << endl;
		}

		static void Print(vector <short> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (short N : Varr)
			{
				cout << N << " ";
			}

			cout << endl;
		}

		static void Print(vector <int> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (int N : Varr)
			{
				cout << N << " ";
			}

			cout << endl;
		}

		static void Print(vector <float> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (float N : Varr)
			{
				cout << N << " ";
			}

			cout << endl;
		}

		static void Print(vector <double> Varr)
		{
			if (Varr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (double N : Varr)
			{
				cout << N << " ";
			}

			cout << endl;
		}

		static void Print(short Arr[], short Length)
		{
			for (short R = 0; R < Length; R++)
			{
				cout << Arr[R] << " ";
			}
			cout << endl;
		}

		static void Print(int Arr[], int Length)
		{
			for (int R = 0; R < Length; R++)
			{
				cout << Arr[R] << " ";
			}
			cout << endl;
		}

		static void Print(string Arr[], int Length)
		{
			for (int R = 0; R < Length; R++)
			{
				cout << Arr[R] << " ";
			}
			cout << endl;
		}

		static void Print(char Arr[], int Length)
		{
			for (int R = 0; R < Length; R++)
			{
				cout << Arr[R] << " ";
			}
			cout << endl;
		}

		static void ResetScreen()
		{
			system("CLS"); // Clean Screen
			system("Color 0f"); // turn black color screen
		}

	};

