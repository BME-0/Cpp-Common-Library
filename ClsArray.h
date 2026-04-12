#pragma once

#include <iostream>
#include <string>
#include <vector>
#include "ClsUtil.h"
#include "ClsMyMath.h"

using namespace std;




	class ClsArray
	{
	private:

		static void _AddArrayElements(int ArrDistinct[], int& DistinctLength, int Number)
		{
			ArrDistinct[DistinctLength] = Number;
			DistinctLength++;
		}

		enum EnOperationType;

		static int SimpleCalculator(int Number1, int Number2, EnOperationType OperationType)
		{
			return ClsUtil::SimpleCalculator(Number1, Number2, (ClsUtil::EnOperationType)OperationType);
		}

		int _Length = 0;
		int  _LengthCal = 0;

		vector <int> _vArr;
		vector <int> _vCalArr;

	public:

		//------------------------------
		// Constructor
		ClsArray()
		{
			_Length = 10;
		}

		ClsArray(int Length)
		{
			_Length = Length;
		}
		//------------------------------
		// Property Set
		void SetLength(int Length)
		{
			_Length = Length;
		}

		// Property Get
		int GetLength()
		{
			return _Length;
		}
		//------------------------------

		__declspec(property(get = GetLength, put = SetLength))int length;

		enum EnResults
		{
			NotPirme = 0, Prime = 1, Distinct = 2,
			Reversed = 3, Even = 4, Odd = 5, Positive = 6, Negative = 7,
			RAll = -1
		};

		enum EnFillArray
		{
			FPositive = 0, FNegative = 1, FMix
		};

		enum EnRemove
		{
			RNotPirme = 0, RPrime = 1, REven = 4, ROdd = 5, RPositive = 6, RNegative = 7
		};

		enum EnOperationType
		{
			Add = 1, Subtract = 2, Divide = 3, Multiply = 4, MixOT = 5
		};

		static void Fill(int Arr[], int Length)
		{
			for (int R = 0; R < Length; R++)
			{
				Arr[R] = (R + 1);
			}
		}

		static void Fill(vector <int>& vArr, int HowManyNumbers)
		{
			for (int R = 0; R < HowManyNumbers; R++)
			{
				vArr.push_back((R + 1));
			}
		}

		void Fill()
		{
			Fill(_vArr, _Length);
		}

		static void Fill(int Arr[], int Length, int RandFrom, int RandTo)
		{
			for (int R = 0; R < Length; R++)
			{
				Arr[R] = ClsUtil::RandomNumber(RandFrom, RandTo);
			}
		}

		static void Fill(vector <int>& vArr, int HowManyNumbers, int RandFrom, int RandTo)
		{
			ClsUtil::SRAND();

			for (int R = 0; R < HowManyNumbers; R++)
			{
				vArr.push_back(ClsUtil::RandomNumber(RandFrom, RandTo));
			}
		}

		void Fill(int RandFrom, int RandTo)
		{
			Fill(_vArr, _Length, RandFrom, RandTo);
		}

		static void Fill(int Arr[], int Length, EnFillArray Who)
		{
			ClsUtil::SRAND();

			for (int R = 0; R < Length; R++)
			{
				switch (Who)
				{
				case ClsArray::FPositive:
					Arr[R] = ClsUtil::RandomNumber(1, 100);
					break;
				case ClsArray::FNegative:
					Arr[R] = ClsUtil::RandomNumber(-100, -1);
					break;
				case ClsArray::FMix:
					Arr[R] = ClsUtil::RandomNumber(-100, 100);
					break;
				}
			}
		}

		static void Fill(vector <int>& vArr, int HowManyNumbers, EnFillArray Who)
		{
			ClsUtil::SRAND();

			for (int R = 0; R < HowManyNumbers; R++)
			{
				switch (Who)
				{
				case ClsArray::FPositive:
					vArr.push_back(ClsUtil::RandomNumber(1, 100));
					break;
				case ClsArray::FNegative:
					vArr.push_back(ClsUtil::RandomNumber(-100, -1));
					break;
				case ClsArray::FMix:
					vArr.push_back(ClsUtil::RandomNumber(-100, 100));
					break;
				}
			}
		}

		void Fill(EnFillArray Who)
		{
			Fill(_vArr, _Length, Who);
		}

		static int MaxNumber(int Arr[], int Length)
		{
			int Max = 0;

			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] > Max)
					Max = Arr[R];
			}

			return Max;
		}

		static int MaxNumber(vector <int> vArr)
		{
			int Max = 0;

			for (int R = 0; R < vArr.size(); R++)
			{
				if (vArr[R] > Max)
					Max = vArr[R];
			}

			return Max;
		}

		int MaxNumber()
		{
			return MaxNumber(_vArr);
		}

		static int MiniNumber(int Arr[], int Length)
		{
			int Mini = Arr[0];

			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] < Mini)
					Mini = Arr[R];
			}

			return Mini;
		}

		static int MiniNumber(vector <int> vArr)
		{
			int Mini = vArr[0];

			for (int R = 0; R < vArr.size(); R++)
			{
				if (vArr[R] < Mini)
					Mini = vArr[R];
			}

			return Mini;
		}

		int MiniNumber()
		{
			return MiniNumber(_vArr);
		}

		static int SumArray(int Arr[], int Length)
		{
			int Sum = 0;

			for (int R = 0; R < Length; R++)
			{
				Sum += Arr[R];
			}

			return Sum;
		}

		static int SumArray(vector <int> vArr)
		{
			int Sum = 0;

			for (int R = 0; R < vArr.size(); R++)
			{
				Sum += vArr[R];
			}

			return Sum;
		}

		int SumArray()
		{
			return SumArray(_vArr);
		}

		static float AverageArray(int Arr[], int Length)
		{
			return((float)SumArray(Arr, Length) / Length);
		}

		static float AverageArray(vector <int> vArr)
		{
			return((float)SumArray(vArr) / vArr.size());
		}

		float AverageArray()
		{
			return AverageArray(_vArr);
		}

		static bool IsNumberInArray(int Arr[], int Length, int SearchNumber)
		{
			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] == SearchNumber)
					return true;
			}

			return false;
		}

		static bool IsNumberInArray(vector <int> Varr, int SearchNumber)
		{
			for (int& N : Varr)
			{
				if (N == SearchNumber)
					return true;
			}

			return false;
		}

		bool IsNumberInArray(int SearchNumber)
		{
			return IsNumberInArray(_vArr, SearchNumber);
		}

		static bool IsPalindrome(int Arr[], int Length)
		{
			return ClsUtil::IsPalindrome(Arr, Length);
		}

		static bool IsPalindrome(vector <int> Varr)
		{
			return ClsUtil::IsPalindrome(Varr);
		}

		bool IsPalindrome()
		{
			return IsPalindrome(_vArr);
		}

		static int LocationNumberInArray(int Arr[], int Length, int SearchNumber)
		{
			int Counter = 0;

			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] == SearchNumber)
					return Counter;

				Counter++;
			}

			return -1;
		}

		static int LocationNumberInArray(vector <int> Varr, int SearchNumber)
		{
			int Counter = 0;

			for (int R = 0; R < Varr.size(); R++)
			{
				if (Varr[R] == SearchNumber)
					return Counter;

				Counter++;
			}

			return -1;
		}

		int LocationNumberInArray(int SearchNumber)
		{
			return LocationNumberInArray(_vArr, SearchNumber);
		}

		static int CountNumberInArray(int Arr[], int Length, int SearchNumber)
		{
			int Count = 0;

			for (int R = 0; R < Length; R++)
			{
				if (Arr[R] == SearchNumber)
					Count++;
			}

			return Count;
		}

		static int CountNumberInArray(vector <int> Varr, int SearchNumber)
		{
			int Count = 0;

			for (int R = 0; R < Varr.size(); R++)
			{
				if (Varr[R] == SearchNumber)
					Count++;
			}

			return Count;
		}

		int CountNumberInArray(int SearchNumber)
		{
			return CountNumberInArray(_vArr, SearchNumber);
		}

		static int CountNumber(int Arr[], int Length, EnResults Results = EnResults::RAll)
		{
			int Count = 0;
			vector <int> Varr;

			for (int R = 0; R < Length; R++)
			{
				if (Results == EnResults::RAll)
					return Length;
				else if (Results == EnResults::Prime)
				{
					if (ClsUtil::CheckNumber(Arr[R]) == ClsUtil::EnPrimeOrNot::Prime)
						Count++;
				}
				else if (Results == EnResults::NotPirme)
				{
					if (ClsUtil::CheckNumber(Arr[R]) == ClsUtil::EnPrimeOrNot::NotPirme)
						Count++;
				}
				else if (Results == EnResults::Reversed)
					return Length;
				else if (Results == EnResults::Even)
				{
					if (ClsMyMath::IsEven(Arr[R]))
						Count++;
				}
				else if (Results == EnResults::Odd)
				{
					if (!ClsMyMath::IsEven(Arr[R]))
						Count++;
				}
				else if (Results == EnResults::Positive)
				{
					if (Arr[R] >= 0)
						Count++;
				}
				else if (Results == EnResults::Negative)
				{
					if (Arr[R] < 0)
						Count++;
				}
				else
				{

					if (!IsNumberInArray(Varr, Arr[R]))
						Varr.push_back(Arr[R]);
				}

			}

			if (Results == EnResults::Distinct)
				Count = Varr.size();

			return Count;
		}

		static int CountNumber(vector <int> Varr, EnResults Results = EnResults::RAll)
		{
			int Count = 0;
			vector <int> TempArr;

			for (int R = 0; R < Varr.size(); R++)
			{
				if (Results == EnResults::RAll)
					return Varr.size();
				else if (Results == EnResults::Prime)
				{
					if (ClsUtil::CheckNumber(Varr[R]) == ClsUtil::EnPrimeOrNot::Prime)
						Count++;
				}
				else if (Results == EnResults::NotPirme)
				{
					if (ClsUtil::CheckNumber(Varr[R]) == ClsUtil::EnPrimeOrNot::NotPirme)
						Count++;
				}
				else if (Results == EnResults::Reversed)
					return Varr.size();
				else if (Results == EnResults::Even)
				{
					if (ClsMyMath::IsEven(Varr[R]))
						Count++;
				}
				else if (Results == EnResults::Odd)
				{
					if (!ClsMyMath::IsEven(Varr[R]))
						Count++;
				}
				else if (Results == EnResults::Positive)
				{
					if (Varr[R] >= 0)
						Count++;
				}
				else if (Results == EnResults::Negative)
				{
					if (Varr[R] < 0)
						Count++;
				}
				else
				{

					if (!IsNumberInArray(TempArr, Varr[R]))
						TempArr.push_back(Varr[R]);
				}

			}

			if (Results == EnResults::Distinct)
				Count = TempArr.size();

			return Count;
		}

		int CountNumber(EnResults Results = EnResults::RAll)
		{
			return CountNumber(_vArr, Results);
		}

		static vector <int> Reverse(vector <int> vArr)
		{
			vector <int> vReverse;
			vector <int>::iterator Iter;

			for (Iter = vArr.end(); Iter != vArr.begin(); Iter--)
			{
				vReverse.push_back(*(Iter - 1));
			}

			return vReverse;
		}

		static vector <int> Remove(vector <int> vArr, EnRemove Who)
		{
			vector <int> vRemove;

			for (int& N : vArr)
			{
				switch (Who)
				{
				case ClsArray::RNotPirme:
					if (ClsUtil::CheckNumber(N) != ClsUtil::EnPrimeOrNot::NotPirme)
						vRemove.push_back(N);
					break;
				case ClsArray::RPrime:
					if (ClsUtil::CheckNumber(N) != ClsUtil::EnPrimeOrNot::Prime)
						vRemove.push_back(N);
					break;
				case ClsArray::REven:
					if (!ClsMyMath::IsEven(N))
						vRemove.push_back(N);
					break;
				case ClsArray::ROdd:
					if (ClsMyMath::IsEven(N))
						vRemove.push_back(N);
					break;
				case ClsArray::RPositive:
					if (N < 0)
						vRemove.push_back(N);
					break;
				case ClsArray::RNegative:
					if (N >= 0)
						vRemove.push_back(N);
					break;
				default:
					return vArr;
					break;
				}
			}

			return vRemove;
		}

		void Remove(EnRemove Who)
		{
			_vArr = Remove(_vArr, Who);
			_Length = _vArr.size();
		}

		void Clear()
		{
			_vArr.clear();
			_vCalArr.clear();

			_Length = 0;
			_LengthCal = 0;
		}

		void Reverse()
		{
			_vArr = Reverse(_vArr);
		}

		static void Copy(int ArrSource[], int SourceLength, int ArrDistinct[], int& DistinctLength, EnResults WhatdoYouWant = EnResults::RAll)
		{
			for (int R = 0; R < SourceLength; R++)
			{
				if (WhatdoYouWant == EnResults::RAll)
					_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
				else if (WhatdoYouWant == EnResults::Prime)
				{
					if (ClsUtil::CheckNumber(ArrSource[R]) == ClsUtil::EnPrimeOrNot::Prime)
					{
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
					}
				}
				else if (WhatdoYouWant == EnResults::NotPirme)
				{
					if (ClsUtil::CheckNumber(ArrSource[R]) == ClsUtil::EnPrimeOrNot::NotPirme)
					{
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
					}
				}
				else if (WhatdoYouWant == EnResults::Reversed)
				{
					_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[SourceLength - 1 - R]);
				}
				else if (WhatdoYouWant == EnResults::Even)
				{
					if (ClsMyMath::IsEven(ArrSource[R]))
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
				}
				else if (WhatdoYouWant == EnResults::Odd)
				{
					if (!ClsMyMath::IsEven(ArrSource[R]))
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
				}
				else if (WhatdoYouWant == EnResults::Positive)
				{
					if (ArrSource[R] >= 0)
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
				}
				else if (WhatdoYouWant == EnResults::Negative)
				{
					if (ArrSource[R] < 0)
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
				}
				else
				{
					if (!IsNumberInArray(ArrDistinct, DistinctLength, ArrSource[R]))
					{
						_AddArrayElements(ArrDistinct, DistinctLength, ArrSource[R]);
					}
				}

			}

		}

		static void Copy(vector <int> VarrSource, vector <int>& VarrDistinct, EnResults WhatdoYouWant = EnResults::RAll)
		{
			for (int& N : VarrSource)
			{
				switch (WhatdoYouWant)
				{
				case ClsArray::NotPirme:
					if (ClsUtil::CheckNumber(N) == ClsUtil::EnPrimeOrNot::NotPirme)
						VarrDistinct.push_back(N);
					break;
				case ClsArray::Prime:
					if (ClsUtil::CheckNumber(N) == ClsUtil::EnPrimeOrNot::Prime)
						VarrDistinct.push_back(N);
					break;
				case ClsArray::Distinct:
					if (!IsNumberInArray(VarrDistinct, N))
						VarrDistinct.push_back(N);
				case ClsArray::Reversed:
					VarrDistinct = Reverse(VarrSource);
					break;
				case ClsArray::Even:
					if (ClsMyMath::IsEven(N))
						VarrDistinct.push_back(N);
					break;
				case ClsArray::Odd:
					if (!ClsMyMath::IsEven(N))
						VarrDistinct.push_back(N);
					break;
				case ClsArray::Positive:
					if (N >= 0)
						VarrDistinct.push_back(N);
					break;
				case ClsArray::Negative:
					if (N < 0)
						VarrDistinct.push_back(N);
					break;
				default:
					VarrDistinct.push_back(N);
					break;
				}
			}

		}

		void Copy(ClsArray& Varr, EnResults WhatdoYouWant = EnResults::RAll)
		{
			Copy(_vArr, Varr._vArr, WhatdoYouWant);
		}

		static void CalculationArrays
		(int CalArr[], int& CalLength, int ArrSource[], int SourceLength, int ArrDistinct[], int DistinctLength, EnOperationType OpType)
		{
			CalLength = (SourceLength > DistinctLength) ? SourceLength : DistinctLength;

			int Check1 = 0, Check2 = 0;

			for (int R = 0; R < CalLength; R++)
			{
				Check1 = 0;
				Check2 = 0;

				if (R < SourceLength)
					Check1 = ArrSource[R];

				if (R < DistinctLength)
					Check2 = ArrDistinct[R];

				if ((R >= DistinctLength && OpType == ClsUtil::EnOperationType::Divide) || (R >= DistinctLength && OpType == ClsUtil::EnOperationType::Multiply))
					Check2 = 1;

				CalArr[R] = SimpleCalculator(Check1, Check2, OpType);
			}
		}

		static vector<int>CalculationArrays
		(vector <int> VarrSource, vector <int> VarrDistinct, EnOperationType OpType = EnOperationType::Add)
		{
			vector <int> vCal;

			int SourceLength = VarrSource.size();
			int DistinctLength = VarrDistinct.size();
			int CalLength = 0;
			int Result = 0;

			CalLength = (SourceLength > DistinctLength) ? SourceLength : DistinctLength;

			int Check1 = 0, Check2 = 0;

			for (int R = 0; R < CalLength; R++)
			{
				Check1 = 0;
				Check2 = 0;

				if (R < SourceLength)
					Check1 = VarrSource[R];

				if (R < DistinctLength)
					Check2 = VarrDistinct[R];

				if ((R >= DistinctLength && OpType == ClsUtil::EnOperationType::Divide) || (R >= DistinctLength && OpType == ClsUtil::EnOperationType::Multiply))
					Check2 = 1;

				Result = SimpleCalculator(Check1, Check2, OpType);
				vCal.push_back(Result);
			}

			return vCal;
		}

		void CalculationArrays(ClsArray VarrDistinct, EnOperationType OpType = EnOperationType::Add)
		{
			_vCalArr = CalculationArrays(_vArr, VarrDistinct._vArr, OpType);
			_LengthCal = _vCalArr.size();
		}

		static void Print(int Arr[], int Length)
		{
			ClsUtil::Print(Arr, Length);
		}

		static void Print(vector <int> vArr)
		{
			ClsUtil::Print(vArr);
		}

		void Print()
		{
			Print(_vArr);
		}

		void PrintOperation()
		{
			Print(_vCalArr);
		}
	};

