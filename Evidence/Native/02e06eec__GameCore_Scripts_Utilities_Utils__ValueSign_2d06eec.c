/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ValueSign
System_String_o* _GameCore_Scripts_Utilities_Utils__ValueSign (System_String_o* text, int32_t processType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ValueSign
   System_String_o* _GameCore_Scripts_Utilities_Utils__ValueSign (System_String_o* text, int32_t
   processType, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Utils__ValueSign_2d06eec(long param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  
  if ((bRam000000000646faf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cb28);
    FUN_028c25b8(PTR_DAT_060776e0);
    FUN_028c25b8(PTR_DAT_060727b0);
    FUN_028c25b8(PTR_DAT_06089918);
    FUN_028c25b8(PTR_DAT_060727b8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646faf8 = 1;
  }
  switch(param_2) {
  case 0:
    plVar5 = (long *)PTR_DAT_060776e0;
    break;
  case 1:
    plVar5 = (long *)PTR_DAT_060727b0;
    break;
  case 2:
    plVar5 = (long *)PTR_DAT_0607cb28;
    break;
  case 3:
    plVar5 = (long *)PTR_DAT_060727b8;
    break;
  case 4:
    lVar2 = param_1;
    param_1 = *(long *)PTR_DAT_06089918;
    goto code_r0x02e06fdc;
  default:
    return *(long *)PTR_DAT_0606e300;
  }
  lVar2 = *plVar5;
code_r0x02e06fdc:
  if ((bRam000000000647831e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348,param_1,0);
    bRam000000000647831e = 1;
  }
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x10) == 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    param_1 = lVar2;
    if (bVar4) {
      param_1 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    }
  }
  else if (!bVar4) {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lVar2 + 0x10);
    lVar3 = thunk_FUN_028b08c8(*(int *)(param_1 + 0x10) + iVar1);
    System_String__FillStringChecked_4d37f58(lVar3,0,lVar2);
    System_String__FillStringChecked_4d37f58(lVar3,iVar1,param_1);
    param_1 = lVar3;
  }
  return param_1;
}

