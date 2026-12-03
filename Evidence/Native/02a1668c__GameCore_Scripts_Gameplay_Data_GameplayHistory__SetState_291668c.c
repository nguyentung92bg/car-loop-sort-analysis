/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$SetState
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__SetState (int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$SetState
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__SetState (int32_t state, const MethodInfo*
   method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__SetState_291668c(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646d966 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d966 = 1;
  }
  puVar2 = PTR_DAT_06073038;
  puVar3 = PTR_DAT_06071148;
  if (param_1 == 1) {
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    if (lVar6 == 0) goto LAB_02a167c8;
    if (0 < *(int *)(lVar6 + 0x18)) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if (lVar6 == 0) goto LAB_02a167c8;
      lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)puVar2);
      if (lVar6 != 0) {
        iVar1 = *(int *)(lVar6 + 0x10);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        iVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4();
        if (iVar1 == iVar5) goto LAB_02a16774;
      }
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Gameplay_Data_GameplayHistory__AddNewGameplayData_292b408();
  }
LAB_02a16774:
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar6 != 0) {
    lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)puVar2);
    if (lVar6 != 0) {
      _GameCore_Scripts_Gameplay_Data_GameplayData__SetState_292b1a4(lVar6,param_1);
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_06071148;
    if ((bRam000000000646d971 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071148);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06073b28);
      bRam000000000646d971 = 1;
    }
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_06071070;
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) != 0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar4 = PTR_DAT_06073b28;
      uVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData_292c214();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar4,uVar7,0);
      lVar6 = *(long *)puVar3;
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    *(undefined1 *)(*(long *)(lVar6 + 0xb8) + 8) = 0;
    return;
  }
LAB_02a167c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

