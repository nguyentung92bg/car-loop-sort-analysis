/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$DecreaseInventoryItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__DecreaseInventoryItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t value, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$DecreaseInventoryItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__DecreaseInventoryItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t value, int32_t source,
   bool silent, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__DecreaseInventoryItem_2ba69fc
               (ulong param_1,undefined8 param_2,int param_3,undefined4 param_4,ulong param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef1c & 1) == 0) {
                    /* try { // try from 02ca6a40 to 02da6a53 has its CatchHandler @ 02ca7354 */
    FUN_028c25b8(PTR_DAT_06080e40);
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02ca6a54 to 02da6a5b has its CatchHandler @ 02ca7320 */
    FUN_028c25b8(PTR_DAT_06080e48);
                    /* try { // try from 02ca6a60 to 02da6a67 has its CatchHandler @ 02ca7340 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02ca6a74 to 02da6ac3 has its CatchHandler @ 02ca7358 */
    bRam000000000646ef1c = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (param_1,param_2);
    if (lVar6 != 0) {
      lVar8 = *(long *)PTR_DAT_06080e40;
                    /* try { // try from 02ca6acc to 02da6ad3 has its CatchHandler @ 02ca7438 */
      lVar7 = *(long *)(lVar8 + 0x38);
      if (lVar7 == 0) {
        FUN_028afdac(lVar8);
        lVar7 = *(long *)(lVar8 + 0x38);
      }
      lVar7 = *(long *)(lVar7 + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                    /* try { // try from 02ca6aec to 02da6af7 has its CatchHandler @ 02ca743c */
        lVar7 = FUN_028afd50();
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50();
      }
                    /* try { // try from 02ca6b10 to 02da6b1b has its CatchHandler @ 02ca7358 */
                    /* try { // try from 02ca6b1c to 02da6b23 has its CatchHandler @ 02ca731c */
      uVar9 = **(undefined8 **)(lVar7 + 0xb8);
                    /* try { // try from 02ca6b28 to 02da6b2f has its CatchHandler @ 02ca733c */
      if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06080e48);
      }
                    /* try { // try from 02ca6b34 to 02da6b3b has its CatchHandler @ 02ca7338 */
      bVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                        (param_1,param_2,uVar9);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba67f8
                        (lVar6,param_3 != 0 & (bVar4 ^ 1));
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 02ca6bb4 to 02da6bbb has its CatchHandler @ 02ca7334 */
        iVar1 = *(int *)(lVar6 + 0x20);
        if (param_3 <= *(int *)(lVar6 + 0x20)) {
          iVar1 = param_3;
        }
        _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__DecreaseItemAmount_2bb3e94
                  (lVar6,iVar1,0);
        iVar1 = -iVar1;
        _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                  (param_1,param_2,0,iVar1,param_4);
                    /* try { // try from 02ca6bf4 to 02da6c1f has its CatchHandler @ 02ca732c */
        if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
LAB_02ca6d2c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction_2932a70
                  (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_1 & 0xffffffff,(long)iVar1,
                   (long)*(int *)(lVar6 + 0x20),param_4,0);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
        puVar2 = PTR_DAT_06070fe0;
        if ((param_5 & 1) == 0) {
          lVar7 = *(long *)PTR_DAT_06070fe0;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar2;
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x60);
                    /* try { // try from 02ca6c7c to 02da6c83 has its CatchHandler @ 02ca7314 */
          if (lVar7 != 0) {
                    /* try { // try from 02ca6c88 to 02da6c8f has its CatchHandler @ 02ca7330 */
            (**(code **)(lVar7 + 0x18))
                      (*(undefined8 *)(lVar7 + 0x40),param_1,param_2,*(undefined8 *)(lVar7 + 0x28));
          }
        }
        else {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02ca6c3c to 02da6c3f has its CatchHandler @ 02ca72ec */
            FUN_028c272c();
          }
                    /* try { // try from 02ca6c40 to 02da6c4f has its CatchHandler @ 02ca7318 */
          _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba7534
                    (param_1,param_2,0,iVar1);
        }
      }
      else if ((int)param_1 == 1) {
                    /* try { // try from 02ca6b80 to 02da6baf has its CatchHandler @ 02ca7348 */
        if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02ca6d2c;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged_2932bb0
                  (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0,*(undefined4 *)(lVar6 + 0x20),
                   param_4,0);
      }
                    /* try { // try from 02ca6ca0 to 02da6ca7 has its CatchHandler @ 02ca7310 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02ca6cb8 to 02da6cdb has its CatchHandler @ 02ca7350 */
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseUsageCount_2ba76ec
                (param_1,param_2,param_4,1);
      puVar3 = PTR_DAT_06070fe0;
      lVar7 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
                    /* try { // try from 02ca6cdc to 02da6cef has its CatchHandler @ 02ca734c */
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x48);
      if (lVar7 != 0) {
                    /* try { // try from 02ca6d0c to 02da6d3b has its CatchHandler @ 02ca743c */
                    /* WARNING: Could not recover jumptable at 0x02ca6d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),param_1,param_2,*(undefined4 *)(lVar6 + 0x14),
                   *(undefined8 *)(lVar7 + 0x28));
        return;
      }
    }
  }
  return;
}

