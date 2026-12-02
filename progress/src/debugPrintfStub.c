#define va_alist __builtin_va_alist
#define va_dcl int __builtin_va_alist; ...

/* Debug printf stub: takes a variable argument list and does nothing in this build. */ void debugPrintfStub(va_alist)
va_dcl
{
}
