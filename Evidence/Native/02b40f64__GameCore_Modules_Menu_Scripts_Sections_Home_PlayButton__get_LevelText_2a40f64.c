/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$get_LevelText
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__get_LevelText (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$get_LevelText
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__get_LevelText
   (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__get_LevelText_2a40f64(void)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 auStack_34 [3];
  
  puVar3 = PTR_DAT_060710f8;
  if ((bRam000000000646e31c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e31c = 1;
  }
  puVar4 = PTR_DAT_060730c0;
  plVar1 = (long *)PTR_DAT_060730b8;
  puVar2 = PTR_DAT_0606da70;
  lVar9 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d8a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060730b8);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646d8a4 = 1;
  }
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
  uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar6 & 1) == 0) {
    plVar1 = (long *)puVar4;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar1;
  if ((lVar10 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02a14cf0:
    uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,0);
  }
  puVar3 = PTR_DAT_0606e950;
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar10;
    thunk_FUN_028d9024(plVar5 + 4,lVar10);
    auStack_34[0] = _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c(lVar9);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar3,auStack_34);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0))
    goto LAB_02a14cf0;
    puVar3 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar9;
      thunk_FUN_028d9024(plVar5 + 5,lVar9);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

