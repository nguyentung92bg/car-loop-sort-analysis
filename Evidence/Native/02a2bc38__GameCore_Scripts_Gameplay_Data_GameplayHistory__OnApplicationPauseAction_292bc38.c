/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$OnApplicationPauseAction
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnApplicationPauseAction (bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$OnApplicationPauseAction
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnApplicationPauseAction (bool pause, const
   MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnApplicationPauseAction_292bc38
               (ulong param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  
  puVar3 = PTR_DAT_06071148;
  if ((bRam000000000646d96b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d96b = 1;
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  cVar1 = *(char *)(*(long *)(lVar7 + 0xb8) + 8);
  lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar7 == 0) {
    bVar5 = cVar1 != '\0';
  }
  else {
    bVar5 = cVar1 != '\0';
    if (0 < *(int *)(lVar7 + 0x18)) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      puVar2 = PTR_DAT_06073038;
      if (lVar7 != 0) {
        lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038);
        if (lVar7 != 0) {
          lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
          if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 1)) goto LAB_02a2bd88;
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
          if ((lVar7 != 0) &&
             (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)puVar2),
             lVar7 != 0)) {
            lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
            fVar9 = (float)UnityEngine_Time__get_time_5871350(0);
            lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
            if ((lVar8 != 0) &&
               ((lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (lVar8,*(int *)(lVar8 + 0x18) + -1,*(undefined8 *)puVar2),
                lVar8 != 0 && (lVar7 != 0)))) {
              *(float *)(lVar7 + 0x20) = fVar9 - *(float *)(lVar8 + 0x28);
              bVar5 = true;
              goto LAB_02a2bd88;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02a2bd88:
  if ((bVar5) && ((param_1 & 1) != 0)) {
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
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_06071070;
    if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) != 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar4 = PTR_DAT_06073b28;
      uVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData_292c214();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar4,uVar6,0);
      lVar7 = *(long *)puVar3;
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    *(undefined1 *)(*(long *)(lVar7 + 0xb8) + 8) = 0;
    return;
  }
  return;
}

