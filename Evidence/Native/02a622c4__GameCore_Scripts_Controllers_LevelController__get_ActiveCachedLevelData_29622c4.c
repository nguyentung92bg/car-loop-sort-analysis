/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_ActiveCachedLevelData
_Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Controllers_LevelController__get_ActiveCachedLevelData (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_ActiveCachedLevelData
   _Project_Scripts_Data_LevelData_o*
   _GameCore_Scripts_Controllers_LevelController__get_ActiveCachedLevelData
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LevelController__get_ActiveCachedLevelData_29622c4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646db6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060741a0);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646db6b = 1;
  }
  puVar2 = PTR_DAT_060741a0;
  puVar1 = PTR_DAT_060710f8;
  plVar7 = (long *)(param_1 + 0x38);
  if (*plVar7 != 0) {
    return *plVar7;
  }
  if (((**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) &&
      (lVar3 = *(long *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x70), lVar3 != 0)) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_060741a0),
     lVar3 != 0)) {
    uVar4 = _Project_Scripts_Level_Modifier_LevelModifier__get_IsActive_28c789c(lVar3,0);
    lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar3 != 0) {
      if ((uVar4 & 1) == 0) {
        lVar3 = _GameCore_Scripts_Levels_LevelSystem__GetCurrentLevelData_2914b80(lVar3,0);
LAB_02a623a8:
        *plVar7 = lVar3;
        thunk_FUN_028d9024(plVar7,lVar3);
        return *plVar7;
      }
      if (*(long *)(lVar3 + 0x70) != 0) {
        lVar3 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(lVar3 + 0x70),*(undefined8 *)puVar2);
        lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
        if ((lVar6 != 0) &&
           (uVar5 = _GameCore_Scripts_Levels_LevelSystem__GetCurrentLevelData_2914b80(lVar6,0),
           lVar3 != 0)) {
          lVar3 = _Project_Scripts_Level_Modifier_LevelModifier__GetEditedLevelData_28c7b68
                            (lVar3,uVar5,0);
          goto LAB_02a623a8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

