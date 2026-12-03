/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToOrdinalSuffix
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalSuffix (int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToOrdinalSuffix
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalSuffix (int32_t
   rank, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalSuffix_2d10d50(int param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  int iStack_14;
  
  if ((bRam000000000646fb4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089bd0);
    FUN_028c25b8(PTR_DAT_06089bd8);
    FUN_028c25b8(PTR_DAT_06089be0);
    FUN_028c25b8(PTR_DAT_06089be8);
    bRam000000000646fb4d = 1;
  }
  iStack_14 = param_1;
  if (param_1 % 100 - 0xbU < 3) {
LAB_02e10df0:
    plVar1 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    lVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_14);
    if (plVar1 == (long *)0x0) {
LAB_02e1106c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((lVar2 != 0) &&
       (lVar3 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
    goto LAB_02e11060;
    if ((int)plVar1[3] == 0) goto LAB_02e1105c;
    plVar1[4] = lVar2;
    thunk_FUN_028d9024(plVar1 + 4,lVar2);
    plVar5 = (long *)PTR_DAT_06089bd0;
  }
  else {
    param_1 = param_1 % 10;
    if (param_1 == 3) {
      plVar1 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      lVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_14);
      if (plVar1 == (long *)0x0) goto LAB_02e1106c;
      if ((lVar2 != 0) &&
         (lVar3 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
      goto LAB_02e11060;
      if ((int)plVar1[3] == 0) goto LAB_02e1105c;
      plVar1[4] = lVar2;
      thunk_FUN_028d9024(plVar1 + 4,lVar2);
      plVar5 = (long *)PTR_DAT_06089bd8;
    }
    else if (param_1 == 2) {
      plVar1 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      lVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_14);
      if (plVar1 == (long *)0x0) goto LAB_02e1106c;
      if ((lVar2 != 0) &&
         (lVar3 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
      goto LAB_02e11060;
      if ((int)plVar1[3] == 0) goto LAB_02e1105c;
      plVar1[4] = lVar2;
      thunk_FUN_028d9024(plVar1 + 4,lVar2);
      plVar5 = (long *)PTR_DAT_06089be8;
    }
    else {
      if (param_1 != 1) goto LAB_02e10df0;
      plVar1 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      lVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_14);
      if (plVar1 == (long *)0x0) goto LAB_02e1106c;
      if ((lVar2 != 0) &&
         (lVar3 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
      goto LAB_02e11060;
      if ((int)plVar1[3] == 0) goto LAB_02e1105c;
      plVar1[4] = lVar2;
      thunk_FUN_028d9024(plVar1 + 4,lVar2);
      plVar5 = (long *)PTR_DAT_06089be0;
    }
  }
  if (*plVar5 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_0287a254(*plVar5,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar2 == 0) {
LAB_02e11060:
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    lVar2 = *plVar5;
  }
  if (1 < *(uint *)(plVar1 + 3)) {
    plVar1[5] = lVar2;
    thunk_FUN_028d9024();
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar1);
    return;
  }
LAB_02e1105c:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

