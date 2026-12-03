/* IL2CPP: <>f__AnonymousType1$$Equals
bool __f__AnonymousType1__Equals (__f__AnonymousType1_o* __this, Il2CppObject* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: <>f__AnonymousType1$$Equals
   bool __f__AnonymousType1__Equals (__f__AnonymousType1_o* __this, Il2CppObject* value, const
   MethodInfo* method); */

byte __f__AnonymousType1__Equals_28c043c(long param_1,long *param_2)

{
  bool bVar1;
  
  if ((bRam000000000646d552 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070d80);
    bRam000000000646d552 = 1;
  }
  if (param_2 == (long *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = *param_2 == *(long *)PTR_DAT_06070d80;
  }
  return param_1 == 0 | bVar1;
}

