/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelText
System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LevelText (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelText
   System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LevelText
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_LevelText_2914b88(undefined8 param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_060730c0;
  plVar1 = (long *)PTR_DAT_060730b8;
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646d8a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060730b8);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646d8a4 = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar5 & 1) == 0) {
    plVar1 = (long *)puVar3;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar1;
  if ((lVar8 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02a14cf0:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar2 = PTR_DAT_0606e950;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar8;
    thunk_FUN_028d9024(plVar4 + 4,lVar8);
    uStack_34 = _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c(param_1);
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
    if ((lVar8 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
    goto LAB_02a14cf0;
    puVar2 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar8;
      thunk_FUN_028d9024(plVar4 + 5,lVar8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

