/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$UpdateLoopLevelCollection
void _GameCore_Scripts_Levels_LevelsCollection__UpdateLoopLevelCollection (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o* newLoopLevels, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$UpdateLoopLevelCollection
   void _GameCore_Scripts_Levels_LevelsCollection__UpdateLoopLevelCollection
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o*
   newLoopLevels, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__UpdateLoopLevelCollection_2918828
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646d8df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d8df = 1;
  }
  puVar1 = PTR_DAT_060710f8;
  if ((param_2 == 0) || (*(long *)(param_1 + 0x20) == 0)) goto LAB_02a18a14;
  if (*(long *)(param_2 + 0x10) <= *(long *)(*(long *)(param_1 + 0x20) + 0x10)) {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02a18a14;
  uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  if ((uVar6 & 1) == 0) {
    _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770(param_1,param_2);
    if ((bRam000000000646d8dc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_0606d970);
      FUN_028c25b8(PTR_DAT_06073108);
      bRam000000000646d8dc = 1;
    }
    lVar8 = *(long *)(param_1 + 0x20);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(long *)(lVar8 + 0x18) == 0) || (*(int *)(*(long *)(lVar8 + 0x18) + 0x18) < 1)) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar8,0);
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06071070);
    }
    uVar5 = *(undefined8 *)PTR_DAT_06073108;
    goto _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a18a14;
  uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
  puVar2 = PTR_DAT_06072fe0;
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar8 == 0)) goto LAB_02a18a14;
  iVar3 = System_Collections_Generic_List_object___IndexOf_35b4530
                    (lVar8,uVar7,*(undefined8 *)PTR_DAT_06072fe0);
  _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770(param_1,param_2);
  _GameCore_Scripts_Levels_LevelsCollection__SaveLoopLevelCollection_291ad74(param_1);
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar8 == 0)) goto LAB_02a18a14;
  iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                    (lVar8,uVar7,*(undefined8 *)puVar2);
  if (-1 < iVar4) {
    return;
  }
  lVar8 = *(long *)(param_1 + 0x20);
  if (iVar3 < 0) {
    if (lVar8 == 0) goto LAB_02a18a14;
LAB_02a189b0:
    lVar9 = *(long *)(lVar8 + 0x18);
    if (lVar9 == 0) goto LAB_02a18a14;
    iVar4 = *(int *)(lVar9 + 0x18);
    lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
    if ((iVar3 < iVar4) || (iVar3 = iVar4 + -1, iVar4 < 1)) {
      iVar3 = 0;
    }
    uVar7 = *(undefined8 *)PTR_DAT_0606f758;
  }
  else {
    if ((lVar8 == 0) || (lVar9 = *(long *)(lVar8 + 0x18), lVar9 == 0)) goto LAB_02a18a14;
    if (*(int *)(lVar9 + 0x18) <= iVar3) goto LAB_02a189b0;
    lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
    uVar7 = *(undefined8 *)PTR_DAT_0606f758;
  }
  uVar7 = System_Collections_Generic_List_object___get_Item_35b3520(lVar9,iVar3,uVar7);
  puVar1 = PTR_DAT_06071070;
  if (lVar8 != 0) {
    if ((bRam000000000646d896 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06072920);
      bRam000000000646d896 = 1;
    }
    puVar2 = PTR_DAT_06072920;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = *(undefined8 *)puVar2;
_GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0:
    if (pcRam0000000006480490 == (code *)0x0) {
      pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar7,0);
    }
    uVar6 = (*pcRam0000000006480490)(uVar5,uVar7);
    if ((uVar6 & 1) != 0) {
      return;
    }
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar7 = thunk_FUN_0287a350();
    uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar7,uVar5);
    uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,uVar5);
  }
LAB_02a18a14:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

