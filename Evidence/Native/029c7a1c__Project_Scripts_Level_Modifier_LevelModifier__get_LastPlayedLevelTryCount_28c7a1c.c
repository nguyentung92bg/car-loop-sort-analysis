/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$get_LastPlayedLevelTryCount
int32_t _Project_Scripts_Level_Modifier_LevelModifier__get_LastPlayedLevelTryCount (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$get_LastPlayedLevelTryCount
   int32_t _Project_Scripts_Level_Modifier_LevelModifier__get_LastPlayedLevelTryCount
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, const MethodInfo* method); */

int _Project_Scripts_Level_Modifier_LevelModifier__get_LastPlayedLevelTryCount_28c7a1c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d58a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d58a = 1;
  }
  puVar2 = PTR_DAT_06071148;
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                    (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_06071148;
  if ((uVar5 & 1) != 0) {
    iVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(0);
    return iVar3 + -1;
  }
  if ((bRam000000000646d969 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d969 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x18) < 1) {
      return 0;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    puVar2 = PTR_DAT_06073038;
    if ((lVar7 != 0) &&
       (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
       lVar7 != 0)) {
      iVar3 = *(int *)(lVar7 + 0x10);
      iVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4();
      if (iVar3 != iVar4) {
        return 0;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if ((lVar7 != 0) &&
         (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)puVar2), lVar7 != 0))
      {
        if ((bRam000000000646d980 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073ad8);
          FUN_028c25b8(PTR_DAT_06073ae8);
          bRam000000000646d980 = 1;
        }
        puVar1 = PTR_DAT_06073ae8;
        lVar6 = *(long *)(lVar7 + 0x20);
        if (lVar6 != 0) {
          iVar3 = 0;
          iVar4 = *(int *)(lVar6 + 0x18) + -1;
          if (iVar4 < 0) {
            return 0;
          }
          do {
            lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar6,iVar4,*(undefined8 *)puVar1);
            if (lVar6 == 0) break;
            if (*(int *)(lVar6 + 0x10) == 2) {
              return iVar3;
            }
            if (*(int *)(lVar6 + 0x10) == 3) {
              iVar3 = iVar3 + 1;
            }
            iVar4 = iVar4 + -1;
            if (iVar4 < 0) {
              return iVar3;
            }
            lVar6 = *(long *)(lVar7 + 0x20);
          } while (lVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

