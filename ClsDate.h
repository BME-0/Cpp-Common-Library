#pragma warning (disable:4996)

#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <cstdio>
#include "ClsString.h"

using namespace std;



class ClsDate
{
private:

	int _Day = 0, _Month = 0, _Year = 0;

	static void _ShowHeaderCalendar(int Month)
	{
		printf("\n  _______________%s_______________\n", NameOfMonth(Month).c_str());
		printf("\n  Sun  Mon  Tue  Wed  Thi  Fri  Sat\n");
	}

public:

	//----------------------------------
	// Constructor
	ClsDate()
	{
		time_t Now = time(0); // Get date and time now
		tm* Local = localtime(&Now);

		_Day = Local->tm_mday;
		_Month = Local->tm_mon + 1;
		_Year = Local->tm_year + 1900;

	}

	ClsDate(int Day, int Month, int Year)
	{
		_Day = Day;
		_Month = Month;
		_Year = Year;
	}

	ClsDate(int TotalDays, int Year)
	{
		ClsDate Date = ConvertDayOrdersToDate(TotalDays, Year);

		_Day = Date.day;
		_Month = Date.month;
		_Year = Date.year;
	}

	ClsDate(string DateString, string _Delimiter)
	{
		ClsDate Date = StringToDate(DateString, _Delimiter);

		_Day = Date.day;
		_Month = Date.month;
		_Year = Date.year;
	}

	//----------------------------------
	// Property Set	
	void SetDay(int Day)
	{
		_Day = Day;
	}

	// Property Get
	int GetDay()
	{
		return _Day;
	}

	__declspec(property(get = GetDay, put = SetDay)) int day;
	//----------------------------------
	// Property Set	
	void SetMonth(int Month)
	{
		_Month = Month;
	}

	// Property Get
	int GetMonth()
	{
		return _Month;
	}

	__declspec(property(get = GetMonth, put = SetMonth)) int month;
	//----------------------------------
	// Property Set	
	void SetYear(int Year)
	{
		_Year = Year;
	}

	// Property Get
	int GetYear()
	{
		return _Year;
	}

	__declspec(property(get = GetYear, put = SetYear)) int year;
	//----------------------------------

	enum EnOperationDate
	{
		Add = 1, Subtract = 2
	};

	enum EnAgeUnit
	{
		AgeDays = 0, AgeMonth = 1, AgeYear = 2
	};

	enum EnCompareDate
	{
		Less = -1, Equal = 0, Greater = 1
	};

	enum EnMonthType
	{
		Number = 0, Name = 1
	};

	static bool IsLeapYear(int Year)
	{
		return (Year % 400 == 0) || (Year % 4 == 0 && Year % 100 != 0);
	}
	 
	bool IsLeapYear()
	{
		return IsLeapYear(_Year);
	}
	 
	static bool IsLastDayInMonth(int Day, int Month, int Year)
	{
		return Day == NumberOfDays(Year, Month);
	}
	
	static bool IsLastDayInMonth(ClsDate Date)
	{
		return IsLastDayInMonth(Date.day, Date.month, Date.year);
	}

	bool IsLastDayInMonth()
	{
		return IsLastDayInMonth(_Day, _Month, _Year);
	}

	static bool IsLastMonthInYear(int Month)
	{
		return Month == 12;
	}
	 
	bool IsLastMonthInYear()
	{
		return IsLastMonthInYear(_Month);
	}
	 
	static bool IsFirstDayInMonth(int Day)
	{
		return (Day == 1);
	}
	 
	bool IsFirstDayInMonth()
	{
		return IsFirstDayInMonth(_Day);
	}
	 
	static bool IsFirstMonthInYear(int Month)
	{
		return (Month == 1);
	}
	 
	bool IsFirstMonthInYear()
	{
		return IsFirstMonthInYear(_Month);
	}
	 
	static bool IsDate1LessThanDate2(ClsDate _StartDate, ClsDate _EndDate)
	{
		return (_StartDate.year < _EndDate.year) ? true : (_StartDate.year== _EndDate.year) ?
			(_StartDate.month < _EndDate.month) ? true : (_StartDate.month == _EndDate.month) ?
			(_StartDate.day < _EndDate.day) : false : false;
	}
	 	 
	bool IsDate1LessThanDate2(ClsDate Date)
	{
		return IsDate1LessThanDate2(*this, Date);
	}
	 	 
	static bool IsDate1EqualDate2(ClsDate _StartDate, ClsDate _EndDate)
	{
		return (_StartDate.year == _EndDate.year) ? (_StartDate.month == _EndDate.month) ? (_StartDate.day == _EndDate.day) : false : false;
	}
	 	 
	bool IsDate1EqualDate2(ClsDate Date)
	{
		return IsDate1EqualDate2(*this, Date);
	}
	 	 
	static bool IsDate1GreaterThanDate2(ClsDate _StartDate, ClsDate _EndDate)
	{
		return (!IsDate1EqualDate2(_StartDate, _EndDate) && !IsDate1LessThanDate2(_StartDate, _EndDate));
	}
	 	 
	bool IsDate1GreaterThanDate2(ClsDate Date)
	{
		return IsDate1GreaterThanDate2(*this, Date);
	}
	 	 
	static bool IsEndOfWeek(ClsDate Date)
	{
		/*
			Sun = 0
			Mon = 1
			Tue = 2
			Wed = 3
			Thu = 4
			Fri = 5
			Sat = 6
		*/

		return (DayOfWeekOrder(Date) == 5);
	}
	 
	bool IsEndOfWeek()
	{
		/*
			Sun = 0
			Mon = 1
			Tue = 2
			Wed = 3
			Thu = 4
			Fri = 5
			Sat = 6
		*/

		return (DayOfWeekOrder(*this) == 5);
	}
	 
	static bool IsWeekEnd(ClsDate Date)
	{
		/*
			Sun = 0
			Mon = 1
			Tue = 2
			Wed = 3
			Thu = 4
			Fri = 5
			Sat = 6
		*/

		int WeekEnd = DayOfWeekOrder(Date);
		return (WeekEnd == 5 || WeekEnd == 6);
	}
	 
	bool IsWeekEnd()
	{
		/*
			Sun = 0
			Mon = 1
			Tue = 2
			Wed = 3
			Thu = 4
			Fri = 5
			Sat = 6
		*/

		int WeekEnd = DayOfWeekOrder(*this);
		return (WeekEnd == 5 || WeekEnd == 6);
	}
	 
	static bool IsBusinessDay(ClsDate Date)
	{
		return (!IsWeekEnd(Date));
	}
	 	 	 
	bool IsBusinessDay()
	{
		return (!IsWeekEnd(*this));
	}
	 	 	 
	static bool IsValidDate(ClsDate Date)
	{
		int DaysOfTheMonth = NumberOfDays(Date.year, Date.month);

		return (Date.day > 0 && Date.month > 0 && Date.year > 0) ? (Date.month >= 1 && Date.month <= 12) ?
			(Date.day <= DaysOfTheMonth) : false : false;
	}
	 	 
	bool IsValidDate()
	{
		return IsValidDate(*this);
	}
	 	 
	static int NumberOfDays(int Year)
	{
		return (IsLeapYear(Year)) ? 366 : 365;
	}
	 
	static int NumberOfDays(int Year, int Month)
	{
		short Days[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
		return (Month < 1 || Month > 12) ? 0 : (Month == 2) ? (IsLeapYear(Year)) ? 29 : 28 : Days[Month];
	}

	int NumberOfDaysInYear()
	{
		return NumberOfDays(_Year);
	}

	int NumberOfDaysInMonth()
	{
		return NumberOfDays(_Year, _Month);
	}

	static int NumberOfHours(int Year)
	{
		return (int)NumberOfDays(Year) * 24;
	}
	 
	static int NumberOfHours(int Year, int Month)
	{
		return (int)NumberOfDays(Year, Month) * 24;
	}
	
	int NumberOfHoursInYear()
	{
		return NumberOfHours(_Year);
	}

	int NumberOfHoursInMonth()
	{
		return NumberOfHours(_Year,_Month);
	}

	static int NumberOfMinutes(int Year)
	{
		return NumberOfHours(Year) * 60;
	}
	 
	static int NumberOfMinutes(int Year, int Month)
	{
		return (int)NumberOfHours(Year, Month) * 60;
	}
	
	int NumberOfMinutesInYear()
	{
		return NumberOfMinutes(_Year);
	}

	int NumberOfMinutesInMonth()
	{
		return NumberOfMinutes(_Year, _Month);
	}

	static int NumberOfSeconds(int Year)
	{
		return NumberOfMinutes(Year) * 60;
	}
	 
	static int NumberOfSeconds(int Year, int Month)
	{
		return (int)NumberOfMinutes(Year, Month) * 60;
	}
	
	int NumberOfSecondsInYear()
	{
		return NumberOfSeconds(_Year);
	}
	
	int NumberOfSecondsInMonth()
	{
		return NumberOfSeconds(_Year, _Month);
	}

	static int DayOfWeekOrder(int Year, int Month, int Day)
	{
		int A = 0, Y = 0, M = 0, D = 0;

		A = ((14 - Month) / 12);
		Y = Year - A;
		M = Month + (12 * A) - 2;

		D = Day + Y + (Y / 4) - (Y / 100) + (Y / 400) + ((31 * M) / 12);
		D = D % 7;

		return D;
	}
	 
	static int DayOfWeekOrder(ClsDate Date)
	{
		return DayOfWeekOrder(Date.year, Date.month, Date.day);
	}
	 
	int DayOfWeekOrder()
	{
		return DayOfWeekOrder(*this);
	}
	 
	static int TotalDaysFromTheBeginningInTheYear(int Day, int Month, int Year)
	{
		int Total = 0;

		for (int M = 1; M < Month; M++)
		{
			Total += NumberOfDays(Year, M);
		}

		Total += Day;

		return Total;
	}
	 
	static int TotalDaysFromTheBeginningInTheYear(ClsDate Date)
	{
		return TotalDaysFromTheBeginningInTheYear(Date.day, Date.month, Date.year);
	}
	
	int TotalDaysFromTheBeginningInTheYear()
	{
		return TotalDaysFromTheBeginningInTheYear(*this);
	}

	static int DaysUntilEndOfWeek(ClsDate Date)
	{
		/*
		Sun = 0
		Mon = 1
		Tue = 2
		Wed = 3 --
		Thu = 4
		Fri = 5
		Sat = 6
		*/

		int today = DayOfWeekOrder(Date);
		int friday = 5;

		if (today <= friday)
			return friday - today;
		else
			return 7 - (today - friday);
	}
	
	int DaysUntilEndOfWeek()
	{
		return DaysUntilEndOfWeek(*this);
	}

	static int DaysUntilEndOfMonth(ClsDate Date)
	{
		return (NumberOfDays(Date.year, Date.month) - Date.day);
	}
	 
	int DaysUntilEndOfMonth()
	{
		return DaysUntilEndOfMonth(*this);
	}
	 
	static int DaysUntilEndOfYear(ClsDate Date)
	{
		return DiffDate(Date, EndOfYear(Date.year), true);
	}
	 
	int DaysUntilEndOfYear()
	{
		return DaysUntilEndOfYear(*this);
	}
	 
	static int DiffDate(ClsDate _StartDate, ClsDate _EndDate, bool IncludeEndDay)
	{
		int DiffDays = 0;
		short DirectionDate = 1;

		if (!IsDate1LessThanDate2(_StartDate, _EndDate))
		{
			DirectionDate = -1;
			SwapDate(_StartDate, _EndDate);
		}

		while (IsDate1LessThanDate2(_StartDate, _EndDate))
		{
			DiffDays++;
			IncreaseDateByOneDay(_StartDate);
		}

		(IncludeEndDay) ? DiffDays++ : DiffDays;
		return DiffDays * DirectionDate;
	}
	
	int DiffDate(ClsDate DateTo, bool IncludeEndDay)
	{
		return DiffDate(*this, DateTo, IncludeEndDay);
	}

	static int CalculateAge(ClsDate AgeDate, EnAgeUnit AgeUnit)
	{
		int Total = 0;
		ClsDate _EndDate = GetDate();

		switch (AgeUnit)
		{
		case EnAgeUnit::AgeDays:
			Total = DiffDate(AgeDate, _EndDate, true);
			break;
		case EnAgeUnit::AgeMonth:
			while (true)
			{
				IncreaseDateByOneMonth(AgeDate);

				if (IsDate1LessThanDate2(AgeDate, _EndDate))
					Total++;
				else
					break;
			}
			break;
		case EnAgeUnit::AgeYear:
			while (true)
			{
				IncreaseDateByOneYear(AgeDate);

				if (IsDate1LessThanDate2(AgeDate, _EndDate))
					Total++;
				else
					break;
			}
			break;
		}

		return Total;
	}
	
	int CalculateAge(EnAgeUnit AgeUnit)
	{
		return CalculateAge(*this, AgeUnit);
	}

	static int VacationDays(ClsDate DateFrom, ClsDate DateTo)
	{
		int VacDays = 0;

		while (IsDate1LessThanDate2(DateFrom, DateTo))
		{
			if (IsBusinessDay(DateFrom))
				VacDays++;

			IncreaseDateByOneDay(DateFrom);
		}

		return VacDays;
	}
	
	int VacationDays(ClsDate DateTo)
	{
		return VacationDays(*this, DateTo);
	}
	 	 	 	 	 
	static string DayOfWeekName(int DayOrder)
	{
		string Days[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
		return (DayOrder < 0 || DayOrder>6) ? "Error" : Days[DayOrder];
	}
	 
	string DayOfWeekName()
	{
		return DayOfWeekName(DayOfWeekOrder());
	}
	 
	static string NameOfMonth(int Month)
	{
		string Months[] = { "","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };
		return (Month < 1 || Month>12) ? "Err" : Months[Month];
	}
	
	string NameOfMonth()
	{
		return NameOfMonth(_Month);
	}
	 
	static string FormatDate(int Day, int Month, int Year, string _Delimiter, EnMonthType MonthType)
	{
		string Line = "";

		Line += to_string(Day) + _Delimiter;

		if (MonthType == EnMonthType::Name)
			Line += NameOfMonth(Month) + _Delimiter;
		else
			Line += to_string(Month) + _Delimiter;

		Line += to_string(Year);

		return Line;
	}
	 
	static string FormatDate(ClsDate Date, string _Delimiter, EnMonthType MonthType)
	{
		return FormatDate(Date.day, Date.month, Date.year, _Delimiter, MonthType);
	}
	 
	string FormatDate(string _Delimiter, EnMonthType MonthType)
	{
		return FormatDate(*this, _Delimiter, MonthType);
	}
	 
	static string FormatDate(ClsDate Date, string _Delimiter, string Format, EnMonthType MonthType)
	{
		string Line = "";

		Line = ClsString::ReplaceWords(Format, "dd", to_string(Date.day), false, _Delimiter);

		if (MonthType == EnMonthType::Number)
			Line = ClsString::ReplaceWords(Line, "mm", to_string(Date.month), false, _Delimiter);
		else
			Line = ClsString::ReplaceWords(Line, "mm", NameOfMonth(Date.month), false, _Delimiter);

		Line = ClsString::ReplaceWords(Line, "yyyy", to_string(Date.year), false, _Delimiter);

		return Line;
	}
	
	string FormatDate(string Format, string _Delimiter, EnMonthType MonthType)
	{
		return FormatDate(*this, _Delimiter, Format, MonthType);
	}

	static string DateToString(ClsDate Date, string _Delimiter)
	{
		string Line = "";

		Line += to_string(Date.day) + _Delimiter;
		Line += to_string(Date.month) + _Delimiter;
		Line += to_string(Date.year);

		return Line;
	}
	 
	string DateToString(string _Delimiter)
	{
		return DateToString(*this, _Delimiter);
	}
	 
	static ClsDate EndOfYear(int Year)
	{
		ClsDate Date;

		Date.month = 12;
		Date.year = Year;
		Date.day = NumberOfDays(Date.year, Date.month);

		return Date;
	}
	 
	static ClsDate GetDate()
	{
		ClsDate SystemDate;

		time_t Now = time(0); // Get date and time now
		tm* Local = localtime(&Now);

		SystemDate.day = Local->tm_mday;
		SystemDate.month = Local->tm_mon + 1;
		SystemDate.year = Local->tm_year + 1900;

		return SystemDate;
	}
	 	 	 
	static ClsDate ConvertDayOrdersToDate(int TotalDays, int Year)
	{
		ClsDate Date;
		int RemainingDays = TotalDays; // 129
		int DaysOfMonth = 0;

		Date._Year = Year; // 2022
		Date._Month = 1;

		while (RemainingDays > NumberOfDays(Date._Year))
		{
			RemainingDays -= NumberOfDays(Date._Year); // 85
			Date._Year--; // 2021
		}

		while (true)
		{
			DaysOfMonth = NumberOfDays(Date._Year, Date._Month); // 30

			if (RemainingDays > DaysOfMonth)
				RemainingDays -= DaysOfMonth; // 9
			else
			{
				Date._Day = RemainingDays;
				break;
			}

			Date._Month++; // 5
		}

		return Date;
	}
	 
	static ClsDate AddDaysToDate(int Day, int Month, int Year, int AddDays)
	{
		int TotalDays = TotalDaysFromTheBeginningInTheYear(Day, Month, Year) + AddDays; // 650

		while (TotalDays > NumberOfDays(Year))
		{
			TotalDays -= NumberOfDays(Year); // 285
			Year++; // 2021
		}

		return ConvertDayOrdersToDate(TotalDays, Year);
	}
	 
	static ClsDate AddDaysToDate(ClsDate Date, int AddDays)
	{
		return AddDaysToDate(Date._Day, Date._Month, Date._Year, AddDays);
	}
	 
	void AddDaysToDate(int AddDays)
	{
		*this = AddDaysToDate(*this, AddDays);
	}
	 
	static ClsDate IncreaseDateByOneDay(ClsDate& Date)
	{
		if ((IsLastDayInMonth(Date)) || (Date._Day > NumberOfDays(Date._Year, Date._Month)))
		{
			Date._Day = 1;

			if (IsLastMonthInYear(Date._Month) || Date._Month > 12)
			{
				Date._Month = 1;
				Date._Year++;
			}
			else
				Date._Month++;
		}
		else
			Date._Day++;

		return Date;
	}
	
	void IncreaseDateByOneDay()
	{
		*this = IncreaseDateByOneDay(*this);
	}

	static ClsDate IncreaseDateByXDays(ClsDate& Date, int AddDays)
	{
		for (int Day = 1; Day <= AddDays; Day++)
		{
			IncreaseDateByOneDay(Date);
		}

		return Date;
	}
	
	void IncreaseDateByXDays(int AddDays)
	{
		*this = IncreaseDateByXDays(*this, AddDays);
	}

	static ClsDate IncreaseDateByOneWeek(ClsDate& Date)
	{
		return IncreaseDateByXDays(Date, 7);
	}
	
	void IncreaseDateByOneWeek()
	{
		*this = IncreaseDateByOneWeek(*this);
	}

	static ClsDate IncreaseDateByXWeeks(ClsDate& Date, int AddWeeks)
	{
		for (int Week = 1; Week <= AddWeeks; Week++)
		{
			IncreaseDateByOneWeek(Date);
		}

		return Date;
	}
	
	void IncreaseDateByXWeeks(int AddWeeks)
	{
		*this = IncreaseDateByXWeeks(*this, AddWeeks);
	}

	static ClsDate IncreaseDateByOneMonth(ClsDate& Date) // 31 - 2 -2022
	{
		if (IsLastMonthInYear(Date._Month))
		{
			Date._Month = 1;
			Date._Year++;
		}
		else
		{
			Date._Month++;
		}

		int DaysOfMonth = NumberOfDays(Date._Year, Date._Month);

		if (Date._Day > DaysOfMonth)
		{
			Date._Day = DaysOfMonth;
		}

		return Date;
	}
	
	void IncreaseDateByOneMonth()
	{
		*this = IncreaseDateByOneMonth(*this);
	}

	static ClsDate IncreaseDateByXMonths(ClsDate& Date, int AddMonth)
	{
		for (int Month = 1; Month <= AddMonth; Month++)
		{
			IncreaseDateByOneMonth(Date);
		}

		return Date;
	}
	
	void IncreaseDateByXMonths(int AddMonth)
	{
		*this = IncreaseDateByXMonths(*this, AddMonth);
	}

	static ClsDate IncreaseDateByOneYear(ClsDate& Date)
	{
		Date._Year++;
		return Date;
	}
	
	void IncreaseDateByOneYear()
	{
		*this = IncreaseDateByOneYear(*this);
	}

	static ClsDate IncreaseDateByXYears(ClsDate& Date, int AddYears)
	{
		Date._Year += AddYears;
		return Date;
	}
	
	void IncreaseDateByXYears(int AddYears)
	{
		*this = IncreaseDateByXYears(*this, AddYears);
	}

	static ClsDate IncreaseDateByOneDecade(ClsDate& Date)
	{
		Date._Year += 10;
		return Date;
	}
	
	void IncreaseDateByOneDecade()
	{
		*this = IncreaseDateByOneDecade(*this);
	}

	static ClsDate IncreaseDateByXDecades(ClsDate& Date, int AddDecades)
	{
		Date._Year += (AddDecades * 10);
		return Date;
	}
	
	void IncreaseDateByXDecades(int AddDecades)
	{
		*this = IncreaseDateByXDecades(*this, AddDecades);
	}

	static ClsDate IncreaseDateByOneCentury(ClsDate& Date)
	{
		Date._Year += 100;
		return Date;
	}
	
	void IncreaseDateByOneCentury()
	{
		*this = IncreaseDateByOneCentury(*this);
	}

	static ClsDate IncreaseDateByXCenturies(ClsDate& Date, int AddCenturies)
	{
		Date._Year += (100 * AddCenturies);
		return Date;
	}
	
	void IncreaseDateByXCenturies(int AddCenturies)
	{
		*this = IncreaseDateByXCenturies(*this, AddCenturies);
	}

	static ClsDate IncreaseDateByOneMillennium(ClsDate& Date)
	{
		Date._Year += 1000;
		return Date;
	}
	
	void IncreaseDateByOneMillennium()
	{
		*this = IncreaseDateByOneMillennium(*this);
	}

	static ClsDate DecreaseDateByOneDay(ClsDate& Date)
	{
		if (IsFirstDayInMonth(Date._Day))
		{
			if (IsFirstMonthInYear(Date._Month))
			{
				// 31-12-2021
				Date._Month = 12; // 12
				Date._Year--; // 2021
				Date._Day = NumberOfDays(Date._Year, Date._Month); // 31
			}
			else
			{
				// 31-1-2022
				Date._Month--; // 1
				Date._Day = NumberOfDays(Date._Year, Date._Month); // 31
			}
		}
		else
		{
			Date._Day--;
		}

		return Date;
	}
	
	void DecreaseDateByOneDay()
	{
		*this = DecreaseDateByOneDay(*this);
	}

	static ClsDate DecreaseDateByXDays(ClsDate& Date, int AddDays)
	{
		for (int _Day = 1; _Day <= AddDays; _Day++)
		{
			DecreaseDateByOneDay(Date);
		}

		return Date;
	}
	
	void DecreaseDateByXDays(int AddDays)
	{
		*this = DecreaseDateByXDays(*this, AddDays);
	}

	static ClsDate DecreaseDateByOneWeek(ClsDate& Date)
	{
		for (int _Day = 1; _Day <= 7; _Day++)
		{
			DecreaseDateByOneDay(Date);
		}

		return Date;
	}
	
	void DecreaseDateByOneWeek()
	{
		*this = DecreaseDateByOneWeek(*this);
	}

	static ClsDate DecreaseDateByXWeeks(ClsDate& Date, int AddWeeks)
	{
		for (int Week = 1; Week <= AddWeeks; Week++)
		{
			DecreaseDateByOneWeek(Date);
		}

		return Date;
	}
	
	void DecreaseDateByXWeeks(int AddWeeks)
	{
		*this = DecreaseDateByXWeeks(*this, AddWeeks);
	}

	static ClsDate DecreaseDateByOneMonth(ClsDate& Date)
	{
		if (IsFirstMonthInYear(Date._Month)) // 31-2-2025
		{
			// 31-12-2021
			Date._Month = 12;
			Date._Year--;
		}
		else
		{
			Date._Month--;
		}

		int DaysOfTheMonth = NumberOfDays(Date._Year, Date._Month);

		if (Date._Day > DaysOfTheMonth)
		{
			Date._Day = DaysOfTheMonth;
		}

		return Date;
	}
	
	void DecreaseDateByOneMonth()
	{
		*this = DecreaseDateByOneMonth(*this);
	}

	static ClsDate DecreaseDateByXMonths(ClsDate& Date, int AddMonths)
	{
		for (int _Month = 1; _Month <= AddMonths; _Month++)
		{
			DecreaseDateByOneMonth(Date);
		}

		return Date;
	}
	
	void DecreaseDateByXMonths(int AddMonths)
	{
		*this = DecreaseDateByXMonths(*this, AddMonths);
	}

	static ClsDate DecreaseDateByOneYear(ClsDate& Date)
	{
		Date._Year--;
		return Date;
	}
	
	void DecreaseDateByOneYear()
	{
		*this = DecreaseDateByOneYear(*this);
	}

	static ClsDate DecreaseDateByXYears(ClsDate& Date, int AddYears)
	{
		Date._Year -= AddYears;
		return Date;
	}
	
	void DecreaseDateByXYears(int AddYears)
	{
		*this = DecreaseDateByXYears(*this, AddYears);
	}

	static ClsDate DecreaseDateByOneDecade(ClsDate& Date)
	{
		Date._Year -= 10;
		return Date;
	}
	
	void DecreaseDateByOneDecade()
	{
		*this = DecreaseDateByOneDecade(*this);
	}

	static ClsDate DecreaseDateByXDecades(ClsDate& Date, int AddDecades)
	{
		Date._Year -= (10 * AddDecades);
		return Date;
	}
	
	void DecreaseDateByXDecades(int AddDecades)
	{
		*this = DecreaseDateByXDecades(*this, AddDecades);
	}

	static ClsDate DecreaseDateByOneCentury(ClsDate& Date)
	{
		Date._Year -= 100;
		return Date;
	}
	
	void DecreaseDateByOneCentury()
	{
		*this = DecreaseDateByOneCentury(*this);
	}

	static ClsDate DecreaseDateByOneMillennium(ClsDate& Date)
	{
		Date._Year -= 1000;
		return Date;
	}
	
	void DecreaseDateByOneMillennium()
	{
		*this = DecreaseDateByOneMillennium(*this);
	}

	static ClsDate ModifyDate(ClsDate Date, int Operation, EnOperationDate OperationDate)
	{
		for (int Days = 1; Days <= Operation; Days++)
		{
			if (OperationDate == EnOperationDate::Add)
				Date = IncreaseDateByOneDay(Date);
			else
				Date = DecreaseDateByOneDay(Date);
		}

		return Date;
	}
	
	void ModifyDate(int Operation, EnOperationDate OperationDate)
	{
		*this = ModifyDate(*this, Operation, OperationDate);
	}

	static ClsDate VacationDate(ClsDate StartDate, int VacationDays)
	{
		while (VacationDays > 0)
		{
			if (IsBusinessDay(StartDate))
				VacationDays--;

			IncreaseDateByOneDay(StartDate);
		}

		while (IsWeekEnd(StartDate))
		{
			IncreaseDateByOneDay(StartDate);
		}

		return StartDate;
	}
	
	void VacationDate(int VacationDays)
	{
		*this = VacationDate(*this, VacationDays);
	}

	static ClsDate StringToDate(string DateString, string _Delimiter)
	{
		ClsDate Date;
		vector <string> Vsplit = ClsString::SplitString(DateString, _Delimiter);

		if (Vsplit.size() == 3)
		{
			Date._Day = stoi(Vsplit[0]);
			Date._Month = stoi(Vsplit[1]);
			Date._Year = stoi(Vsplit[2]);
		}
		else
		{
			Date._Day = 0;
			Date._Month = 0;
			Date._Year = 0;
		}

		return Date;
	}
	
	static EnCompareDate CompareDate(ClsDate _StartDate, ClsDate _EndDate)
	{
		if (IsDate1LessThanDate2(_StartDate, _EndDate))
			return EnCompareDate::Less;
		else if (IsDate1EqualDate2(_StartDate, _EndDate))
			return EnCompareDate::Equal;
		else
			return EnCompareDate::Greater;
	}
	
	EnCompareDate CompareDate(ClsDate _EndDate)
	{
		return CompareDate(*this, _EndDate);
	}

	static void MonthCalendar(int Year, int Month)
	{
		_ShowHeaderCalendar(Month);

		int Current = DayOfWeekOrder(Year, Month, 1);
		int DaysOfMonth = NumberOfDays(Year, Month);

		int X;
		for (X = 0; X < Current; X++)
		{
			printf("     ");
		}

		for (int R = 1; R <= DaysOfMonth; R++)
		{
			printf("%5d", R);

			if (++X == 7)
			{
				X = 0;
				printf("\n");
			}
		}
	}
	
	static string GetDateString()
	{
		ClsDate Date = GetDate();
		return FormatDate(Date, "-", "MM-DD-YYYY", ClsDate::EnMonthType::Name);
	}

	static string GetTimeString()
	{
		string Line = "";

		string HourClockSystem = "AM";
		short Hour = 0, Minute = 0, Seconds = 0;

		time_t Now = time(0);
		tm* Time = localtime(&Now);

		Hour = Time->tm_hour;
		Minute = Time->tm_min;
		Seconds = Time->tm_sec;

		if (Hour > 12)
		{
			Hour -= 12;
			HourClockSystem = "PM";
		}

		Line += to_string(Hour) + ":";
		Line += to_string(Minute) + ":";
		Line += to_string(Seconds) + " ";
		Line += HourClockSystem;

		return Line;
	}

	static string GetDateTimeString()
	{
		return GetDateString() + " - " + GetDateTimeString();
	}

	void MonthCalendar()
	{
		MonthCalendar(_Year, _Month);
	}

	static void YearCalendar(int Year)
	{
		printf("\n  _________________________________\n");
		printf("\n           Calendar - %d         \n", Year);
		printf("  _________________________________\n");

		for (int M = 1; M <= 12; M++)
		{
			MonthCalendar(Year, M);
			cout << endl;
		}

	}
	
	void YearCalendar()
	{
		YearCalendar(_Year);
	}

	static void SwapDate(ClsDate& _StartDate, ClsDate& _EndDate)
	{
		ClsDate TempDate;

		TempDate._Day = _StartDate._Day;
		TempDate._Month = _StartDate._Month;
		TempDate._Year = _StartDate._Year;

		_StartDate._Day = _EndDate._Day;
		_StartDate._Month = _EndDate._Month;
		_StartDate._Year = _EndDate._Year;

		_EndDate._Day = TempDate._Day;
		_EndDate._Month = TempDate._Month;
		_EndDate._Year = TempDate._Year;
	}

	void SwapDate(ClsDate DateToChange)
	{
		SwapDate(*this, DateToChange);
	}

	void Print()
	{
		cout << FormatDate("dd-mm-yyyy", "-", EnMonthType::Name) << endl;
	}
};


