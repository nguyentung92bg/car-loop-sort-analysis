/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SetUniqueLevels
bool _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o* levelCollection, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SetUniqueLevels
   bool _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o*
   levelCollection, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels_291a590(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam000000000646d8d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f648);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646d8d7 = 1;
  }
  if ((((param_2 != 0) &&
       (lVar4 = _GameCore_Scripts_Levels_LevelsCollection__GetPlayableLevelIds_291aed4
                          (param_1,*(undefined8 *)(param_2 + 0x18)), lVar4 != 0)) &&
      (*(long *)(param_2 + 0x18) != 0)) && (lVar5 = *(long *)(param_1 + 0x18), lVar5 != 0)) {
    iVar2 = *(int *)(lVar4 + 0x18);
    lVar6 = *(long *)(lVar5 + 0x18);
    iVar3 = *(int *)(*(long *)(param_2 + 0x18) + 0x18);
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
        lVar5 = *(long *)(param_1 + 0x18);
        if (lVar5 == 0) goto LAB_02a1a68c;
      }
      if (*(long *)(lVar5 + 0x18) != 0) {
        System_Collections_Generic_List_object___AddRange_35b39fc
                  (*(long *)(lVar5 + 0x18),lVar4,*(undefined8 *)PTR_DAT_0606f648);
        _GameCore_Scripts_Levels_LevelsCollection__TryToMergeGrandModeLevels_29164c8(param_1);
        _GameCore_Scripts_Levels_LevelsCollection__RepairLevelPointer_291b1b8(param_1);
        return iVar2 < iVar3;
      }
    }
  }
LAB_02a1a68c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

