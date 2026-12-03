/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$OnInventoryItemChangeInfoCreated
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnInventoryItemChangeInfoCreated (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$OnInventoryItemChangeInfoCreated
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnInventoryItemChangeInfoCreated
   (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const
   MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__OnInventoryItemChangeInfoCreated_292ba6c
               (undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_06070f10;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d96a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d96a = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a2bc34:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar2 + 0xb8),1,0);
    puVar1 = PTR_DAT_06071148;
    if ((((uVar3 & 1) == 0) && (*(int *)(param_1 + 3) == 0)) &&
       (*(int *)((long)param_1 + 0x1c) != 0)) {
      if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0x18))) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
        if ((lVar4 != 0) &&
           (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar4,*(int *)(lVar4 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
           lVar4 != 0)) {
          lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
          if (lVar4 != 0) {
            uStack_40 = param_1[4];
            uStack_58 = param_1[1];
            uStack_60 = *param_1;
            uStack_48 = param_1[3];
            uStack_50 = param_1[2];
            _GameCore_Scripts_Gameplay_Data_Attempt__AddInventoryItemChange_294c7a0
                      (lVar4,&uStack_60,0);
          }
          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
            uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                              (**(long **)(*(long *)puVar2 + 0xb8),4,0);
            if ((uVar3 & 1) == 0) {
              return;
            }
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            lVar5 = *(long *)(lVar4 + 0xb8);
            if (*(char *)(lVar5 + 8) != '\0') {
              return;
            }
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
            }
            *(undefined1 *)(lVar5 + 8) = 1;
            return;
          }
        }
        goto LAB_02a2bc34;
      }
    }
  }
  return;
}

