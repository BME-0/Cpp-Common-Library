#pragma once

#include <iostream>
#include <string>
#include <cmath>

using namespace std;



	class ClsMyMath
	{
	private:

		static int	_CalculateLength(int Num1, int Num2, int Num3 = 0, int Num4 = 0, int Num5 = 0)
		{
			int Length = 0;

			if (Num1 != 0)
				Length++;

			if (Num2 != 0)
				Length++;

			if (Num3 != 0)
				Length++;

			if (Num4 != 0)
				Length++;

			if (Num5 != 0)
				Length++;

			return Length;
		}

		static int _SumAllDivisors(int Number)
		{
			int Sum = 0;

			for (int R = 1; R < Number; R++)
			{
				if (Number % R == 0)
					Sum += R;
			}

			return Sum;
		}

	public:

		static bool IsEven(int Number)
		{
			return (Number % 2 == 0) ? true : false;
		}

		static float HalfNumber(int Number)
		{
			return (float)Number / 2;
		}

		static double HalfNumber(double Number)
		{
			return Number / 2;
		}

		static short Sum(short Num1, short Num2, short Num3 = 0, short Num4 = 0, short Num5 = 0)
		{
			return Num1 + Num2 + Num3 + Num4 + Num5;
		}

		static int Sum(int Num1, int Num2, int Num3 = 0, int Num4 = 0, int Num5 = 0)
		{
			return Num1 + Num2 + Num3 + Num4 + Num5;
		}

		static float Sum(float Num1, float Num2, float Num3 = 0, float Num4 = 0, float Num5 = 0)
		{
			return Num1 + Num2 + Num3 + Num4 + Num5;
		}

		static double Sum(double Num1, double Num2, double Num3 = 0, double Num4 = 0, double Num5 = 0)
		{
			return Num1 + Num2 + Num3 + Num4 + Num5;
		}

		static float Average(int Num1, int Num2, int Num3 = 0, int Num4 = 0, int Num5 = 0)
		{
			int Length = _CalculateLength(Num1, Num2, Num3, Num4, Num5);
			return(float)(Num1 + Num2 + Num3 + Num4 + Num5) / (float)(Length);
		}

		static double Average(double Num1, double Num2, double Num3 = 0, double Num4 = 0, double Num5 = 0)
		{
			int Length = _CalculateLength(Num1, Num2, Num3, Num4, Num5);
			return(double)(Num1 + Num2 + Num3 + Num4 + Num5) / (double)(Length);
		}

		static short MyMax(short Number1, short Number2, short Number3 = 0, short Number4 = 0)
		{
			// 40 30 20 10
			if (Number1 > Number2)
			{
				if (Number1 > Number3)
				{
					if (Number1 > Number4)
						return Number1;
				}
				else
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
			else
			{
				// {40} 30 {20} 10
				if (Number2 > Number3)
				{
					if (Number2 > Number4)
						return Number2;
					else
						return Number4;
				}
				else   // {40} {30} 20 10
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
		}

		static int MyMax(int Number1, int Number2, int Number3 = 0, int Number4 = 0)
		{
			// 40 30 20 10
			if (Number1 > Number2)
			{
				if (Number1 > Number3)
				{
					if (Number1 > Number4)
						return Number1;
				}
				else
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
			else
			{
				// {40} 30 {20} 10
				if (Number2 > Number3)
				{
					if (Number2 > Number4)
						return Number2;
					else
						return Number4;
				}
				else   // {40} {30} 20 10
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
		}

		static float MyMax(float Number1, float Number2, float Number3 = 0, float Number4 = 0)
		{
			// 40 30 20 10
			if (Number1 > Number2)
			{
				if (Number1 > Number3)
				{
					if (Number1 > Number4)
						return Number1;
				}
				else
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
			else
			{
				// {40} 30 {20} 10
				if (Number2 > Number3)
				{
					if (Number2 > Number4)
						return Number2;
					else
						return Number4;
				}
				else   // {40} {30} 20 10
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
		}

		static double MyMax(double Number1, double Number2, double Number3 = 0, double Number4 = 0)
		{
			// 40 30 20 10
			if (Number1 > Number2)
			{
				if (Number1 > Number3)
				{
					if (Number1 > Number4)
						return Number1;
				}
				else
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
			else
			{
				// {40} 30 {20} 10
				if (Number2 > Number3)
				{
					if (Number2 > Number4)
						return Number2;
					else
						return Number4;
				}
				else   // {40} {30} 20 10
				{
					if (Number3 > Number4)
						return Number3;
					else
						return Number4;
				}
			}
		}

		static bool ISMax(int Number1, int Number2)
		{
			return(Number1 >= Number2) ? true : false;
		}

		static bool ISMax(short Number1, short Number2)
		{
			return(Number1 >= Number2) ? true : false;
		}

		static bool ISMax(float Number1, float Number2)
		{
			return(Number1 >= Number2) ? true : false;
		}

		static bool ISMax(double Number1, double Number2)
		{
			return(Number1 >= Number2) ? true : false;
		}

		static int FactorialNumber(int Number)
		{
			if (Number == 0)
				return 0;

			int P = 1;
			int N = abs(Number);

			while (N > 0)
			{
				P *= N;
				N--;
			}

			if (Number < 0 && !IsEven(Number))
				P *= -1;

			return P;
		}

		static short MyPow(short Number, short Power)
		{
			short N = 1;

			if (Number > 0 && Power > 0)
			{

				while (Power > 0)
				{
					N *= Number;
					--Power;
				}

			}
			else
			{
				if ((Number == 0 && Power == 0) || Number == 0)
					return 0;
			}

			return N;
		}

		static int MyPow(int Number, int Power)
		{
			int N = 1;

			if (Number > 0 && Power > 0)
			{

				while (Power > 0)
				{
					N *= Number;
					--Power;
				}

			}
			else
			{
				if ((Number == 0 && Power == 0) || Number == 0)
					return 0;
			}

			return N;
		}

		static float MyPow(float Number, float Power)
		{
			float N = 1;

			if (Number > 0 && Power > 0)
			{

				while (Power > 0)
				{
					N *= Number;
					--Power;
				}

			}
			else
			{
				if ((Number == 0 && Power == 0) || Number == 0)
					return 0;
			}

			return N;
		}

		static double MyPow(double Number, double Power)
		{
			double N = 1;

			if (Number > 0 && Power > 0)
			{

				while (Power > 0)
				{
					N *= Number;
					--Power;
				}

			}
			else
			{
				if ((Number == 0 && Power == 0) || Number == 0)
					return 0;
			}

			return N;
		}

		static bool IsPerfect(int Number)
		{
			return (_SumAllDivisors(Number) == Number);
		}

		static short Myabs(short Number)
		{
			return (Number >= 0) ? Number : (Number * -1);
		}

		static int Myabs(int Number)
		{
			return (Number >= 0) ? Number : (Number * -1);
		}

		static float Myabs(float Number)
		{
			return (Number >= 0) ? Number : (Number * -1);
		}

		static double Myabs(double Number)
		{
			return (Number >= 0) ? Number : (Number * -1);
		}

		static float Fraction(float Number)
		{
			return Number - (int)Number;
		}

		static double Fraction(double Number)
		{
			return Number - (int)Number;
		}

		static int MyRound(float Number)
		{
			int Part = Number;
			float F = Fraction(Number);

			if (abs(F) >= 0.5)
			{
				if (Part > 0)
					Part++;
				else
					Part--;
			}

			return Part;
		}

		static int MyRound(double Number)
		{
			int Part = Number;
			double F = Fraction(Number);

			if (abs(F) >= 0.5)
			{
				if (Part > 0)
					Part++;
				else
					Part--;
			}

			return Part;
		}

		static int MyFloor(float Number)
		{
			int Part = Number;
			float F = Fraction(Number);

			if (abs(F) != 0)
			{
				if (Part < 0)
					Part--;
			}

			return Part;
		}

		static int MyFloor(double Number)
		{
			int Part = Number;
			double F = Fraction(Number);

			if (abs(F) != 0)
			{
				if (Part < 0)
					Part--;
			}

			return Part;
		}

		static int MyCeil(float Number)
		{
			int Part = Number;
			float F = Fraction(Number);

			if (abs(F) != 0)
			{
				if (Part > 0)
					Part++;
			}

			return Part;
		}

		static int MyCeil(double Number)
		{
			int Part = Number;
			float F = Fraction(Number);

			if (abs(F) != 0)
			{
				if (Part > 0)
					Part++;
			}

			return Part;
		}

		static int MyRoot(int Number, int PowerRoot = 2)
		{
			return pow(Number, (1 / PowerRoot));
		}

		static float MyRoot(float Number, float PowerRoot = 2)
		{
			return pow(Number, (1 / PowerRoot));
		}

		static double MyRoot(double Number, double PowerRoot = 2)
		{
			return pow(Number, (1 / PowerRoot));
		}
	};

