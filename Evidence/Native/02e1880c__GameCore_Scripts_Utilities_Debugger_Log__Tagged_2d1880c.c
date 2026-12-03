/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Tagged
System_String_o* _GameCore_Scripts_Utilities_Debugger_Log__Tagged (System_String_o* tag, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Tagged
   System_String_o* _GameCore_Scripts_Utilities_Debugger_Log__Tagged (System_String_o* tag,
   System_String_o* message, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Debugger_Log__Tagged_2d1880c(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  
  puVar3 = PTR_DAT_06089e38;
                    /* try { // try from 02e1880c to 02f18883 has its CatchHandler @ 02e18724 */
  puVar2 = PTR_DAT_06089e30;
  if ((bRam000000000646fb8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089e38);
    FUN_028c25b8(PTR_DAT_06089e30);
    bRam000000000646fb8f = 1;
  }
  lVar4 = *(long *)puVar2;
  lVar7 = *(long *)puVar3;
  lVar5 = param_1;
  lVar6 = lVar7;
  lVar8 = param_2;
  if (((((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) && (lVar5 = lVar4, param_1 != 0)) &&
      ((*(int *)(param_1 + 0x10) != 0 && (lVar6 = param_1, lVar7 != 0)))) &&
     ((*(int *)(lVar7 + 0x10) != 0 &&
      ((lVar8 = lVar7, param_2 != 0 && (*(int *)(param_2 + 0x10) != 0)))))) {
    lVar5 = thunk_FUN_028b08c8(*(int *)(param_1 + 0x10) + *(int *)(lVar4 + 0x10) +
                               *(int *)(lVar7 + 0x10) + *(int *)(param_2 + 0x10));
    System_String__FillStringChecked_4d37f58(lVar5,0,lVar4);
    System_String__FillStringChecked_4d37f58(lVar5,*(undefined4 *)(lVar4 + 0x10),param_1);
    System_String__FillStringChecked_4d37f58
              (lVar5,*(int *)(param_1 + 0x10) + *(int *)(lVar4 + 0x10),lVar7);
    System_String__FillStringChecked_4d37f58
              (lVar5,*(int *)(param_1 + 0x10) + *(int *)(lVar4 + 0x10) + *(int *)(lVar7 + 0x10),
               param_2);
    return lVar5;
  }
  lVar7 = lVar6;
  lVar4 = lVar8;
  if ((((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) && (lVar7 = lVar5, lVar6 != 0)) &&
     (((*(int *)(lVar6 + 0x10) != 0 && (lVar4 = lVar6, lVar8 != 0)) && (*(int *)(lVar8 + 0x10) != 0)
      ))) {
    lVar4 = thunk_FUN_028b08c8(*(int *)(lVar6 + 0x10) + *(int *)(lVar5 + 0x10) +
                               *(int *)(lVar8 + 0x10));
    System_String__FillStringChecked_4d37f58(lVar4,0,lVar5);
    System_String__FillStringChecked_4d37f58(lVar4,*(undefined4 *)(lVar5 + 0x10),lVar6);
    System_String__FillStringChecked_4d37f58
              (lVar4,*(int *)(lVar6 + 0x10) + *(int *)(lVar5 + 0x10),lVar8);
    return lVar4;
  }
  if ((bRam000000000647831e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000647831e = 1;
  }
  if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) == 0)) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
    lVar4 = lVar7;
    if (bVar9) {
      lVar4 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    }
  }
  else if (!bVar9) {
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lVar7 + 0x10);
    lVar5 = thunk_FUN_028b08c8(*(int *)(lVar4 + 0x10) + iVar1);
    System_String__FillStringChecked_4d37f58(lVar5,0,lVar7);
    System_String__FillStringChecked_4d37f58(lVar5,iVar1,lVar4);
    lVar4 = lVar5;
  }
  return lVar4;
}

