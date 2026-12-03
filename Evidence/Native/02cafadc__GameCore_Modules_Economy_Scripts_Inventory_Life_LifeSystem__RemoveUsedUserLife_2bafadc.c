/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$RemoveUsedUserLife
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__RemoveUsedUserLife (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t itemID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$RemoveUsedUserLife
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__RemoveUsedUserLife
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t itemID, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__RemoveUsedUserLife_2bafadc
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 auStack_60 [4];
  undefined8 uStack_40;
  
  if ((bRam000000000646ef97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06071d30);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646ef97 = 1;
  }
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  if (lVar6 == 0) {
LAB_02cafc00:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(long *)(lVar6 + 0x50) == 0) ||
     (uVar7 = System_Collections_Generic_List_int___Remove_358cbc8
                        (*(long *)(lVar6 + 0x50),param_2,*(undefined8 *)PTR_DAT_06071d30),
     (uVar7 & 1) == 0)) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
  puVar3 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x38);
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_060787c0),
     puVar3 = PTR_DAT_060727c8, lVar6 == 0)) goto LAB_02cafc00;
  uVar10 = 0;
  if ((bRam000000000646f9c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9c2 = 1;
    uVar10 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
    uVar10 = extraout_x1_00;
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8,uVar10);
    cRam000000000646e0a3 = '\x01';
  }
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar3;
  }
  puVar1 = PTR_DAT_06078700;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
  if ((lVar8 == 0) ||
     (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078700),
     lVar8 == 0)) goto LAB_02de2148;
  uVar7 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar8,0);
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
    if (((lVar8 == 0) ||
        (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar1), lVar8 == 0))
       || (lVar8 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar8,0),
          lVar8 == 0)) goto LAB_02de2148;
    if (*(char *)(lVar8 + 0x39) != '\0') {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
      if (((lVar8 == 0) ||
          (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar1), lVar8 == 0))
         || (lVar8 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar8,0),
            lVar8 == 0)) goto LAB_02de2148;
      if (*(char *)(lVar8 + 0x38) != '\0') {
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a5 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a5 = '\x01';
        }
        lVar8 = *(long *)puVar3;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar3;
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
        if ((lVar8 == 0) ||
           (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078a60),
           lVar8 == 0)) goto LAB_02de2148;
        uVar7 = _Project_Scripts_Backend_Services_ChatService__get_IsChatConnected_2ca3d4c(lVar8,0);
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar8 = *(long *)puVar3;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
          puVar1 = PTR_DAT_06073320;
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
          if ((lVar8 == 0) ||
             (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06073320),
             lVar8 == 0)) {
LAB_02de2148:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar10 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar8,0);
          puVar2 = PTR_DAT_06072490;
          if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06072490);
          }
          lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                            (0);
          if (lVar8 == 0) goto LAB_02de2148;
          uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate_2baf654
                            (lVar8,0);
          if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06072e90);
          }
          uVar7 = System_DateTime__op_LessThanOrEqual_4e95370(uVar10,uVar9,0);
          if ((uVar7 & 1) != 0) {
            iVar4 = 2;
            goto LAB_02de1ff4;
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                            (0);
          if (lVar8 == 0) goto LAB_02de2148;
          iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                            (lVar8,0);
          lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                            (0);
          if ((lVar8 == 0) ||
             (lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                                (lVar8,0), lVar8 == 0)) goto LAB_02de2148;
          iVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam_2bb3ed8
                            (lVar8,0);
          if (iVar4 <= iVar5) {
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d987 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646d987 = '\x01';
            }
            lVar8 = *(long *)puVar3;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar3;
            }
            lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
            if ((lVar8 != 0) &&
               (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar1),
               lVar8 != 0)) {
              if (*(char *)(lVar8 + 0x18) != '\0') {
                iVar4 = 0;
                goto LAB_02de1ff4;
              }
              _Project_Scripts_Backend_Services_UserLifeService__SetLifeRequestAbility_2ce230c
                        (lVar6,1);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646d987 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646d987 = '\x01';
              }
              lVar6 = *(long *)puVar3;
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar3;
              }
              lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
              if ((lVar6 != 0) &&
                 (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)puVar1),
                 puVar3 = PTR_DAT_06072e90, lVar6 != 0)) {
                if ((bRam000000000646f999 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06072e90,0);
                  FUN_028c25b8(PTR_DAT_06070ff8);
                  FUN_028c25b8(PTR_DAT_06078ee0);
                  bRam000000000646f999 = 1;
                }
                puVar1 = PTR_DAT_06070ff8;
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar10 = System_DateTime__get_UtcNow_4e937d0(0);
                uVar10 = System_DateTime__op_Subtraction_4e951cc
                                   (uVar10,*(undefined8 *)(lVar6 + 0x60),0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar9 = System_TimeSpan__FromSeconds_4eca0dc(0x4014000000000000,0);
                uVar7 = System_TimeSpan__op_GreaterThan_4eca73c(uVar10,uVar9,0);
                puVar1 = PTR_DAT_06078ee0;
                if ((uVar7 & 1) != 0) {
                  _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc
                            (auStack_60,lVar6);
                  uStack_40 = auStack_60[0];
                  Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                            (&uStack_40,*(undefined8 *)puVar1);
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar10 = System_DateTime__get_UtcNow_4e937d0(0);
                  *(undefined8 *)(lVar6 + 0x60) = uVar10;
                }
                return;
              }
            }
            goto LAB_02de2148;
          }
          iVar4 = 3;
          goto LAB_02de1ff4;
        }
      }
    }
  }
  iVar4 = 1;
LAB_02de1ff4:
  if ((bRam000000000646f9c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06088ee8);
    bRam000000000646f9c3 = 1;
  }
  if (*(int *)(lVar6 + 0x1c) != iVar4) {
    *(int *)(lVar6 + 0x1c) = iVar4;
    if (iVar4 == 2) {
      _Project_Scripts_Backend_Services_UserLifeService__SyncLifeRequestRemainingTime_2ce245c(lVar6)
      ;
      lVar8 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar8 != 0) {
        uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar10,lVar6,*(undefined8 *)PTR_DAT_06088ee8,0);
        _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568(lVar8,uVar10,1,0,0);
      }
    }
    else {
      lVar8 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar8 != 0) {
        uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar10,lVar6,*(undefined8 *)PTR_DAT_06088ee8,0);
        _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84(lVar8,uVar10,1,0);
      }
    }
    lVar8 = *(long *)(lVar6 + 0x28);
    if (lVar8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02de244c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar8 + 0x18))
                (*(undefined8 *)(lVar8 + 0x40),*(undefined4 *)(lVar6 + 0x1c),
                 *(undefined8 *)(lVar8 + 0x28));
      return;
    }
  }
  return;
}

