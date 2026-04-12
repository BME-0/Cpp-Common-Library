#pragma once

#include <iostream>
#include <string>
#include <vector>
#include "ClsUtil.h"
#include "ClsArray.h"

using namespace std;




	class ClsMatrix
	{
	private:

		vector <int> _vCal;

		int _Matrix[3][3];
		int _CalMatrix[3][3];
		int _Row = 3, _Column = 3;

		enum EnResultsOperation;

		static float _OpearationRow(int Matrix[3][3], int RowNumber, int Column, EnResultsOperation Results)
		{
			float Sum = 0;

			for (int C = 0; C < Column; C++)
			{
				switch (Results)
				{
				case Add:
					Sum += Matrix[RowNumber][C];
					break;
				case Subtract:
					if (C == 0)
						Sum = Matrix[RowNumber][C];
					if (C > 0)
						Sum -= Matrix[RowNumber][C];
					break;
				case Multiply:
					if (C == 0)
						Sum = Matrix[RowNumber][C];
					if (C > 0)
						Sum *= Matrix[RowNumber][C];
					break;
				case Divide:
					if (C == 0)
						Sum = Matrix[RowNumber][C];
					if (C > 0)
						Sum /= Matrix[RowNumber][C];
					break;
				}
			}

			return Sum;
		}

		static float _OperationColumn(int Matrix[3][3], int Row, int ColumnNumber, EnResultsOperation Results = EnResultsOperation::Add)
		{
			float Sum = 0;

			for (int R = 0; R < Row; R++)
			{
				switch (Results)
				{
				case Add:
					Sum += Matrix[R][ColumnNumber];
					break;
				case Subtract:
					if (R == 0)
						Sum = Matrix[R][ColumnNumber];
					if (R > 0)
						Sum -= Matrix[R][ColumnNumber];
					break;
				case Multiply:
					if (R == 0)
						Sum = Matrix[R][ColumnNumber];
					if (R > 0)
						Sum *= Matrix[R][ColumnNumber];
					break;
				case Divide:
					if (R == 0)
						Sum = Matrix[R][ColumnNumber];
					if (R > 0)
						Sum /= Matrix[R][ColumnNumber];
					break;
				}
			}

			return Sum;
		}

		static string _GetOperatorName(EnResultsOperation Op)
		{
			switch (Op)
			{
			case Add:
				return "Sum";
				break;
			case Subtract:
				return "Subtract";
				break;
			case Multiply:
				return "Multiply";
				break;
			case Divide:
				return "Divide";
				break;
			}
		}

		static void _AddArrayElements(int ArrDistinct[], int& DistinctLength, int Number)
		{
			ArrDistinct[DistinctLength] = Number;
			DistinctLength++;
		}

		static bool _IsNumberInArray(int Arr[], int Length, int SearchNumber)
		{
			return ClsArray::IsNumberInArray(Arr, Length, SearchNumber);
		}

	public:

		//Property get - Read Only
		int GetRow()
		{
			return _Row;
		}
		__declspec(property(get = GetRow))int row;

		int GetColumn()
		{
			return _Column;
		}
		__declspec(property(get = GetColumn))int column;
		//------------------------------------

		enum EnTypeFill
		{
			Random = 0, Ascending = 1, Descending = 2,
			Identity = 3, Scalar = 4, Palindrome = 5
		};

		enum EnResultsOperation
		{
			Add = 1, Subtract = 2, Multiply = 3, Divide = 4
		};

		enum EnWhoSum
		{
			SRow = 1, SColumn = 2
		};

		static void Fill(int Matrix[3][3], int Row = 3, int Column = 3, EnTypeFill TypeFill = EnTypeFill::Random)
		{
			if (TypeFill == EnTypeFill::Palindrome)
			{
				Matrix[0][0] = 1;
				Matrix[0][1] = 5;
				Matrix[0][2] = 1;

				Matrix[1][0] = 8;
				Matrix[1][1] = 6;
				Matrix[1][2] = 8;

				Matrix[2][0] = 9;
				Matrix[2][1] = 2;
				Matrix[2][2] = 9;

				return;
			}

			int AscCounter = 1;
			int DescCounter = (Row * Column);

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					switch (TypeFill)
					{
					case Random:
						Matrix[R][C] = ClsUtil::RandomNumber(1, 99);
						break;
					case Ascending:
						Matrix[R][C] = AscCounter;
						AscCounter++;
						break;
					case Descending:
						Matrix[R][C] = DescCounter;
						DescCounter--;
						break;
					case Identity:
						if (R == C)
							Matrix[R][C] = 1;
						if (R != C)
							Matrix[R][C] = 0;
						break;
					case Scalar:
						if (R == C)
							Matrix[R][C] = 9;
						if (R != C)
							Matrix[R][C] = 0;
						break;
					}
				}
			}

		}

		void Fill(EnTypeFill TypeFill = EnTypeFill::Random)
		{
			Fill(_Matrix, _Row, _Column, TypeFill);
		}

		static void CalculationMatrix
		(int CalArr[], int& Length, int Matrix[3][3], int Row, int Column, EnWhoSum Who, EnResultsOperation Results)
		{
			float Calculation = 0;

			if (Who == EnWhoSum::SRow)
			{
				for (int R = 0; R < Row; R++)
				{
					++Length;

					Calculation = _OpearationRow(Matrix, R, Column, Results);
					CalArr[R] = Calculation;
				}

				cout << endl;
			}
			else
			{
				for (int C = 0; C < Column; C++)
				{
					++Length;

					Calculation = _OperationColumn(Matrix, Row, C, Results);
					CalArr[C] = Calculation;
				}

				cout << endl;
			}
		}

		void PrintCalculationMatrix
		(EnWhoSum Who, EnResultsOperation Results)
		{
			float Calculation = 0;

			if (Who == EnWhoSum::SRow)
			{
				for (int R = 0; R < _Row; R++)
				{
					Calculation = _OpearationRow(_Matrix, R, _Column, Results);
					_vCal.push_back(Calculation);
				}

				cout << endl;
			}
			else
			{
				for (int C = 0; C < _Column; C++)
				{
					Calculation = _OperationColumn(_Matrix, _Row, C, Results);
					_vCal.push_back(Calculation);
				}

				cout << endl;
			}

			ClsUtil::Print(_vCal);
		}

		static void CalculationMatrix
		(int CalMatrix[3][3], int Matrix1[3][3], int Matrix2[3][3], int Row, int Column, EnResultsOperation Results)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					switch (Results)
					{
					case Add:
						CalMatrix[R][C] = Matrix1[R][C] + Matrix2[R][C];
						break;
					case Subtract:
						CalMatrix[R][C] = Matrix1[R][C] - Matrix2[R][C];
						break;
					case Multiply:
						CalMatrix[R][C] = Matrix1[R][C] * Matrix2[R][C];
						break;
					case Divide:
						CalMatrix[R][C] = Matrix1[R][C] / Matrix2[R][C];
						break;
					}
				}
			}

		}

		void PrintCalculationMatrix
		(ClsMatrix Matrix2, EnResultsOperation Results)
		{
			CalculationMatrix(_CalMatrix, _Matrix, Matrix2._Matrix, _Row, _Column, Results);
			PrintMatrix(_CalMatrix, _Row, _Column);
		}

		static float CalculationMatrix
		(int Matrix[3][3], int Row, int Column, EnResultsOperation Results)
		{
			float Calculations = 0;

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					switch (Results)
					{
					case Add:
						Calculations += Matrix[R][C];
						break;
					case Subtract:
						if (R > 0 || C != 0)
							Calculations -= Matrix[R][C];

						if (R == 0 && C == 0)
							Calculations = Matrix[R][C];
						break;
					case Multiply:
						if (R > 0 || C != 0)
							Calculations *= Matrix[R][C];

						if (R == 0 && C == 0)
							Calculations = Matrix[R][C];
						break;
					case Divide:
						if (R > 0 || C != 0)
							Calculations /= Matrix[R][C];

						if (R == 0 && C == 0)
							Calculations = Matrix[R][C];
						break;
					}
				}
			}

			return Calculations;
		}

		float CalculationMatrix
		(EnResultsOperation Results)
		{
			return CalculationMatrix(_Matrix, _Row, _Column, Results);
		}

		static int CountNumberInMatrix(int Matrix[3][3], int Row, int Column, int NumberToCheck)
		{
			int	Counter = 0;

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (Matrix[R][C] == NumberToCheck)
						Counter++;
				}
			}

			return Counter;
		}

		int CountNumberInMatrix(int NumberToCheck)
		{
			return CountNumberInMatrix(_Matrix, _Row, _Column, NumberToCheck);
		}

		static bool IsEqual(int Matrix1[3][3], int Matrix2[3][3], int Row, int Column)
		{
			return(CalculationMatrix(Matrix1, Row, Column, EnResultsOperation::Add) == CalculationMatrix(Matrix2, Row, Column, EnResultsOperation::Add));
		}

		bool IsEqual(ClsMatrix Matrix2)
		{
			return IsEqual(_Matrix, Matrix2._Matrix, _Row, _Column);
		}

		static bool IsTypical(int Matrix1[3][3], int Matrix2[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (Matrix1[R][C] != Matrix2[R][C])
						return false;
				}
			}

			return true;

		}

		bool IsTypical(ClsMatrix Matrix2)
		{
			return IsTypical(_Matrix, Matrix2._Matrix, _Row, _Column);
		}

		static bool IsIdentity(int Matrix[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (R == C && Matrix[R][C] != 1)
						return false;

					if (R != C && Matrix[R][C] != 0)
						return false;
				}
			}

			return true;
		}

		bool IsIdentity()
		{
			return IsIdentity(_Matrix, _Row, _Column);
		}

		static bool IsScalar(int Matrix[3][3], int Row, int Column)
		{
			int Check = Matrix[0][0];

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (R == C && Matrix[R][C] != Check)
						return false;

					if (R != C && Matrix[R][C] != 0)
						return false;
				}
			}

			return true;
		}

		bool IsScalar()
		{
			return IsScalar(_Matrix, _Row, _Column);
		}

		static bool IsSparce(int Matrix[3][3], int Row, int Column)
		{
			short MidSize = round((Row * Column) / 2);

			return (CountNumberInMatrix(Matrix, Row, Column, 0) > MidSize);
		}

		bool IsSparce()
		{
			return IsSparce(_Matrix, _Row, _Column);
		}

		static bool IsNumberInMatrix(int Matrix[3][3], int Row, int Column, int NumberToCheck)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (Matrix[R][C] == NumberToCheck)
						return true;
				}
			}

			return false;
		}

		bool IsNumberInMatrix(int NumberToCheck)
		{
			return IsNumberInMatrix(_Matrix, _Row, _Column, NumberToCheck);
		}

		static bool IsPalindrome(int Matrix[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < (Column / 2); C++)
				{
					if (Matrix[R][C] != Matrix[R][Column - 1 - C])
						return false;
				}

				return true;
			}
		}

		bool IsPalindrome()
		{
			return IsPalindrome(_Matrix, _Row, _Column);
		}

		static void MidRow(int RowArr[], int Matrix[3][3], int Row, int Column)
		{
			int M = Row / 2;

			for (int C = 0; C < Column; C++)
			{
				RowArr[C] = Matrix[M][C];
			}
		}

		void PrintMidRow()
		{
			int Mid[3];
			MidRow(Mid, _Matrix, _Row, _Column);

			PrintArray(Mid, 3);
		}

		static void MidColumn(int ArrColumn[], int Matrix[3][3], int Row, int Column)
		{
			int M = Column / 2;

			for (int R = 0; R < Row; R++)
			{
				ArrColumn[R] = Matrix[R][M];
			}
		}

		void PrintMidColumn()
		{
			int Mid[3];
			MidColumn(Mid, _Matrix, _Row, _Column);

			PrintArray(Mid, 3);
		}

		static int MaxNumber(int Matrix[3][3], int Row, int Column)
		{
			int Max = 0;

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (Matrix[R][C] > Max)
						Max = Matrix[R][C];
				}
			}

			return Max;
		}

		int MaxNumber()
		{
			return MaxNumber(_Matrix, _Row, _Column);
		}

		static int MiniNumber(int Matrix[3][3], int Row, int Column)
		{
			int Mini = Matrix[0][0];

			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (Matrix[R][C] < Mini)
						Mini = Matrix[R][C];
				}
			}

			return Mini;
		}

		int MiniNumber()
		{
			return MiniNumber(_Matrix, _Row, _Column);
		}

		static void Intersected
		(int IntersectArr[], int& Length, int Matrix1[3][3], int Matrix2[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (IsNumberInMatrix(Matrix2, Row, Column, Matrix1[R][C]))
					{
						if (!_IsNumberInArray(IntersectArr, Length, Matrix1[R][C]))
							_AddArrayElements(IntersectArr, Length, Matrix1[R][C]);

					}
				}

			}
		}

		static void Transpose(int Transpose[3][3], int Matrix[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					Transpose[R][C] = Matrix[C][R];
				}
			}
		}

		void Transpose()
		{
			int Trans[3][3];
			Transpose(Trans, _Matrix, _Row, _Column);

			for (int R = 0; R < _Row; R++)
			{
				for (int C = 0; C < _Column; C++)
				{
					_Matrix[R][C] = Trans[R][C];
				}
			}
		}

		static void PrintMatrix(int Matrix[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					printf("%02d  ", Matrix[R][C]);
				}
				cout << "\n";
			}

		}

		void PrintMatrix()
		{
			PrintMatrix(_Matrix, _Row, _Column);
		}

		static void PrintArray(int Arr[], int Length)
		{
			ClsUtil::Print(Arr, Length);
		}

		static void PrintAnyOperation
		(int Matrix[3][3], int Row, int Column, EnWhoSum Who, EnResultsOperation Results)
		{
			float Calculation = 0;

			if (Who == EnWhoSum::SRow)
			{
				for (int R = 0; R < Row; R++)
				{
					Calculation = _OpearationRow(Matrix, R, Column, Results);
					cout << "\n" << _GetOperatorName(Results) << " Row " << R + 1 << " = " << Calculation;

					Calculation = 0;
				}

				cout << endl;
			}
			else
			{
				for (int C = 0; C < Column; C++)
				{
					Calculation = _OperationColumn(Matrix, Row, C, Results);
					cout << "\n" << _GetOperatorName(Results) << " Column " << C + 1 << " = " << Calculation;

					Calculation = 0;
				}

				cout << endl;
			}
		}

		void PrintAnyOperation(EnWhoSum Who, EnResultsOperation Results)
		{
			PrintAnyOperation(_Matrix, _Row, _Column, Who, Results);
		}

		static void PrintIntersected
		(int Matrix1[3][3], int Matrix2[3][3], int Row, int Column)
		{
			for (int R = 0; R < Row; R++)
			{
				for (int C = 0; C < Column; C++)
				{
					if (IsNumberInMatrix(Matrix2, Row, Column, Matrix1[R][C]))
						cout << Matrix1[R][C] << " ";
				}

			}

			cout << endl;
		}

		void PrintIntersected(ClsMatrix Matrix2)
		{
			PrintIntersected(_Matrix, Matrix2._Matrix, _Row, _Column);
		}

	};

