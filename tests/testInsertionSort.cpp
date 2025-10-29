#define CATCH_CONFIG_MAIN
#include "catch2\catch.hpp"
#include "C:\Users\Пользователь\OneDrive\Desktop\Sorting\include\insertion_sort.h"


TEST_CASE("empty array (Insertion)")
{
	int example[8]{};
	int shouldBe[8]{};
	insertionSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("single-element array (Insertion)")
{
	int example[1]{ 6 };
	int shouldBe[1]{ 6 };
	insertionSort(1, example);
	int flag = 1, length = sizeof(example) / sizeof(example[0]);
	for (int i = 0; i < length; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("already sorted array (Insertion)")

{
	int example[8]{ 1,2,3,4,5,6,7,8 };
	int shouldBe[8]{ 1,2,3,4,5,6,7,8 };
	insertionSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("backward-set array (Insertion)")
{
	int example[8]{ 8,7,6,5,4,3,2,1 };
	int shouldBe[8]{ 1,2,3,4,5,6,7,8 };
	insertionSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}