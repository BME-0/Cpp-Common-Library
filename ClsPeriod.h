#pragma once

#include <iostream>
#include <string>
#include "ClsDate.h"

using namespace std;




	class ClsPeriod
	{
	private:
		ClsDate _StartDate, _EndDate;

		/*
				bool IsDateWithinPeriod(ClsPeriod Period1, ClsDate Date)
			{
					return
				!(
					ClsDate::CompareDate(Date, Period1.StartDate) == ClsDate::EnCompareDate::Less
					||
					ClsDate::CompareDate(Date, Period1.EndDate) == ClsDate::EnCompareDate::Greater
				);
			}

		*/

	public:

		//------------------------------
		// Constructor
		ClsPeriod()
		{
			_StartDate = ClsDate::GetDate();
			_EndDate = ClsDate::GetDate();
		}

		ClsPeriod(ClsDate StartDate, ClsDate EndDate)
		{
			_StartDate = StartDate;
			_EndDate = EndDate;
		}

		//------------------------------
		// Property Set
		void SetStartDate(ClsDate Date)
		{
			_StartDate = Date;
		}

		void SetStartDate(int Day, int Month, int Year)
		{
			_StartDate.day = Day;
			_StartDate.month = Month;
			_StartDate.year = Year;
		}

		// Property Get
		void GetStartDate()
		{
			_StartDate.Print();
		}
		//------------------------------
		// Property Set
		void SetEndDate(ClsDate Date)
		{
			_EndDate = Date;
		}

		void SetEndDate(int Day, int Month, int Year)
		{
			_EndDate.day = Day;
			_EndDate.month = Month;
			_EndDate.year = Year;
		}

		// Property Get
		void GetEndDate()
		{
			_EndDate.Print();
		}
		//------------------------------

		ClsDate::EnCompareDate CompareDate(ClsPeriod Period)
		{
			return ClsDate::CompareDate(Period._StartDate, Period._EndDate);
		}

		static bool IsDate1LessThanDate2(ClsPeriod Period)
		{
			return ClsDate::IsDate1LessThanDate2(Period._StartDate, Period._EndDate);
		}

		bool IsDate1LessThanDate2()
		{
			return IsDate1LessThanDate2(*this);
		}

		static bool IsDate1EqualDate2(ClsPeriod Period)
		{
			return ClsDate::IsDate1EqualDate2(Period._StartDate, Period._EndDate);
		}

		bool IsDate1EqualDate2()
		{
			return IsDate1EqualDate2(*this);
		}

		static bool IsDate1GreaterThanDate2(ClsPeriod Period)
		{
			return ClsDate::IsDate1GreaterThanDate2(Period._StartDate, Period._EndDate);
		}

		bool IsDate1GreaterThanDate2()
		{
			return IsDate1GreaterThanDate2(*this);
		}

		static bool IsOverlapPeriods(ClsPeriod Period1, ClsPeriod Period2)
		{
			return
				!(
					ClsDate::CompareDate(Period2._EndDate, Period1._StartDate) == ClsDate::EnCompareDate::Less
					||
					ClsDate::CompareDate(Period2._StartDate, Period1._EndDate) == ClsDate::EnCompareDate::Greater
					);
		}

		bool IsOverlapPeriods(ClsPeriod Period2)
		{
			return IsOverlapPeriods(*this, Period2);
		}

		static bool IsDateWithinPeriod(ClsDate StartDate, ClsDate EndDate, ClsDate DateToCheck)
		{
			return
				!(
					ClsDate::CompareDate(DateToCheck, StartDate) == ClsDate::EnCompareDate::Less
					||
					ClsDate::CompareDate(DateToCheck, EndDate) == ClsDate::EnCompareDate::Greater
					);
		}

		static bool IsDateWithinPeriod(ClsPeriod Period, ClsDate Date)
		{
			return IsDateWithinPeriod(Period._StartDate, Period._EndDate, Date);
		}

		bool IsDateWithinPeriod(ClsDate Date)
		{
			return IsDateWithinPeriod(*this, Date);
		}

		static int PeriodLength(ClsPeriod Period, bool IncludeEndDay)
		{
			return ClsDate::DiffDate(Period._StartDate, Period._EndDate, IncludeEndDay);
		}

		int PeriodLength(bool IncludeEndDay)
		{
			return PeriodLength(*this, IncludeEndDay);
		}

		static int VacationDays(ClsPeriod Period)
		{
			return ClsDate::VacationDays(Period._StartDate, Period._EndDate);
		}

		int VacationDays()
		{
			return VacationDays(*this);
		}

		static int CountOverlapDays(ClsPeriod Period1, ClsPeriod Period2)
		{
			int CountDays = 0;

			if (IsOverlapPeriods(Period1, Period2))
			{
				int PeriodLength1 = 0, PeriodLength2 = 0;

				PeriodLength1 = PeriodLength(Period1, true);
				PeriodLength2 = PeriodLength(Period2, true);

				if (PeriodLength1 < PeriodLength2)
				{
					while (IsDate1LessThanDate2(Period1))
					{
						if (IsDateWithinPeriod(Period2, Period1._StartDate))
							CountDays++;

						ClsDate::IncreaseDateByOneDay(Period1._StartDate);
					}
				}
				else
				{
					while (IsDate1LessThanDate2(Period2))
					{
						if (IsDateWithinPeriod(Period1, Period2._StartDate))
							CountDays++;

						ClsDate::IncreaseDateByOneDay(Period2._StartDate);
					}
				}
			}

			return CountDays;
		}

		int CountOverlapDays(ClsPeriod Period2)
		{
			return CountOverlapDays(*this, Period2);
		}

		static void Print(ClsPeriod Period)
		{
			cout << "\nStart Date:\n";
			Period._StartDate.Print();

			cout << "\nEnd Date:\n";
			Period._EndDate.Print();
		}

		void Print()
		{
			Print(*this);
		}

		friend class ClsInputValidation;
	};

