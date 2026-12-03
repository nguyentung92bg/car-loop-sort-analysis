/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$UpdateInventoryItemChangeData
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t changeAmount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$UpdateInventoryItemChangeData
   void 
   _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   changeAmount, int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
               (undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646eee2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e38);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eee2 = 1;
  }
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (param_3 == 1) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                      (param_1,param_2);
  }
  else if (param_3 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (param_1,param_2);
  }
  else {
    uVar3 = 0;
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990();
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_5;
    _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___ctor_2ba1cd0
              (&uStack_d0,param_1,param_2,param_3,param_4,uVar3,param_5);
    lVar4 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990()
    ;
    if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x18), lVar4 != 0)) {
      uStack_98 = uStack_c8;
      uStack_a0 = uStack_d0;
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_80 = uStack_b0;
      lVar5 = *(long *)(lVar4 + 0x10);
      lVar6 = *(long *)PTR_DAT_06080e38;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      puVar2 = PTR_DAT_06070fe0;
      if (lVar5 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar5 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          lVar5 = lVar5 + (long)(int)uVar1 * 0x28;
          *(undefined8 *)(lVar5 + 0x40) = uStack_b0;
          *(undefined8 *)(lVar5 + 0x28) = uStack_c8;
          *(undefined8 *)(lVar5 + 0x20) = uStack_d0;
          *(undefined8 *)(lVar5 + 0x38) = uStack_b8;
          *(undefined8 *)(lVar5 + 0x30) = uStack_c0;
          thunk_FUN_028d9024(lVar5 + 0x28,0);
        }
        else {
          uStack_68 = uStack_c8;
          uStack_70 = uStack_d0;
          uStack_58 = uStack_b8;
          uStack_60 = uStack_c0;
          uStack_50 = uStack_b0;
          System_Collections_Generic_List_InventoryItemChangeInfo___AddWithResize_359c164
                    (lVar4,&uStack_70,
                     *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        lVar4 = *(long *)puVar2;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x68);
        if (lVar4 != 0) {
          uStack_98 = uStack_c8;
          uStack_a0 = uStack_d0;
          uStack_88 = uStack_b8;
          uStack_90 = uStack_c0;
          uStack_80 = uStack_b0;
          uStack_68 = uStack_c8;
          uStack_70 = uStack_d0;
          uStack_58 = uStack_b8;
          uStack_60 = uStack_c0;
          uStack_50 = uStack_b0;
          (**(code **)(lVar4 + 0x18))
                    (*(undefined8 *)(lVar4 + 0x40),&uStack_70,*(undefined8 *)(lVar4 + 0x28));
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

