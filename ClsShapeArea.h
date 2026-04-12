#pragma once

#include <iostream>
#include <string>
#include <cmath>

using namespace std;




	class ClsShapeArea
	{
	private:

		string _ShapeName = "";

		float _Area = 0;
		const float _PI = 3.141592653589793238;

		float _CalculateCircleAreaWithRadius(int Radius)
		{
			_Area = _PI * pow(Radius, 2);
			return _Area;
		}

		float _CalculateCircleAreaWithDiameter(int Diameter)
		{
			_Area = (_PI * pow(Diameter, 2)) / 4;
			return _Area;
		}

		float _CalculateCircleAreaWithInsideSquare(int InsideSquare)
		{
			_Area = (_PI * pow(InsideSquare, 2)) / 4;
			return _Area;
		}

		float _CalculateCircleAreaWithCircumference(int Circumference)
		{
			_Area = pow(Circumference, 2) / (4 * _PI);
			return _Area;
		}

		float _CalculateTriangleAreaWithHigh(int High, int Base)
		{
			_Area = ((float)Base / 2) * (float)High;
			return _Area;
		}

		float _CalculateTriangleAreaWithSide(int Side, int Base)
		{
			float a = Side, b = Base;

			_Area = _PI * (pow(b, 2) / 4) * ((2 * a - b) / (2 * a + b));
			return _Area;
		}

	public:

		enum EnCircleMeasurementType
		{
			Radius = 1, Diameter = 2, InsideSquare = 3, Circumference = 4
		};

		enum EnTriangleMeasurementType
		{
			HighBase = 1, SideBase = 2
		};

		float RectangleArea(int SideArea, int Diagonal)
		{
			_ShapeName = "Rectangle";

			_Area = SideArea * sqrt(pow(Diagonal, 2) - pow(SideArea, 2));
			return _Area;
		}

		float TriangleArea(int Value1, int Value2, EnTriangleMeasurementType MeasurementType)
		{
			_ShapeName = "Triangle";

			switch (MeasurementType)
			{
			case ClsShapeArea::HighBase:
				return _CalculateTriangleAreaWithHigh(Value1, Value2);
				break;
			case ClsShapeArea::SideBase:
				return _CalculateTriangleAreaWithSide(Value1, Value2);
				break;
			}
		}

		float CircleArea(int Value, EnCircleMeasurementType MeasurementType)
		{
			_ShapeName = "Circle";

			switch (MeasurementType)
			{
			case ClsShapeArea::Radius:
				return _CalculateCircleAreaWithRadius(Value);
				break;
			case ClsShapeArea::Diameter:
				return _CalculateCircleAreaWithDiameter(Value);
				break;
			case ClsShapeArea::InsideSquare:
				return _CalculateCircleAreaWithInsideSquare(Value);
				break;
			case ClsShapeArea::Circumference:
				return _CalculateCircleAreaWithCircumference(Value);
				break;
			}
		}

		float CircleArea(int A, int B, int C)
		{
			_ShapeName = "Circle";

			float P = 0;

			float a = A, b = B, c = C;

			P = (a + b + c) / 2;

			_Area = (a * b * c / (4 * sqrt(P * (P - a) * (P - b) * (P - c))));
			_Area = _PI * pow(_Area, 2);

			return _Area;
		}

		void PrintArea()
		{
			cout << "\n" << _ShapeName << " Area = " << _Area << endl;
		}

	};

