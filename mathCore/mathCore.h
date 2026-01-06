#pragma once

#ifdef MathCore_Exports
#define mathCore_API __declspec(dllexport)
#else 
#define mathCore_API __declspec(dllimport)
#endif
extern "C" mathCore_API int Add(int a, int b);


