#pragma once
#ifdef MathCore_Exports
#define mathCore_API __declspec(dllexport)
#else 
#define mathCore_API __declspec(dllimport)
#endif
extern "C"
{
    mathCore_API int add(int a, int b);
    mathCore_API int minus(int a, int b);
    mathCore_API int multy(int a, int b);
    mathCore_API int divide(int a, int b);
}