/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IncreaseUsageCount
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseUsageCount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t source, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IncreaseUsageCount
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseUsageCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t source, int32_t value,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseUsageCount_2ba76ec
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02ca76fc to 02da7703 has its CatchHandler @ 02ca7a4c */
  if ((bRam000000000646ef1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e48);
                    /* try { // try from 02ca773c to 02da7743 has its CatchHandler @ 02ca7a64 */
    bRam000000000646ef1e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (param_1,param_2);
  puVar1 = PTR_DAT_06080e48;
  if (lVar2 == 0) {
                    /* try { // try from 02ca77a8 to 02da77af has its CatchHandler @ 02ca7a5c */
                    /* try { // try from 02ca77b4 to 02da77bf has its CatchHandler @ 02ca7a58 */
    return;
  }
                    /* try { // try from 02ca7760 to 02da7767 has its CatchHandler @ 02ca7a84 */
  _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__IncreaseUsageAmount_2bb3e84
            (lVar2,param_4,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02ca7780 to 02da7797 has its CatchHandler @ 02ca7a7c */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06080e48;
                    /* try { // try from 02ca7798 to 02da77a3 has its CatchHandler @ 02ca7a60 */
  if ((bRam000000000646ef79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081298,param_2,param_3,param_4);
    FUN_028c25b8(PTR_DAT_06081278);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef79 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_38 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_ItemID__InventoryTracking_Usage___TryGetValue_470e648
                      (**(long **)(lVar2 + 0xb8),param_1,param_2,&uStack_38,
                       *(undefined8 *)PTR_DAT_06081278);
    if ((uVar3 & 1) == 0) {
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = **(long **)(lVar2 + 0xb8);
      uStack_48 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking_Usage___ctor_2badcd4
                (&uStack_48,param_3,param_4);
      if (lVar2 == 0) goto LAB_02ca78e4;
      System_Collections_Generic_Dictionary_ItemID__InventoryTracking_Usage___Add_470cbcc
                (lVar2,param_1,param_2,uStack_48,*(undefined8 *)PTR_DAT_06081298);
    }
    else {
      _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking_Usage__AddUsage_2badbfc
                (&uStack_38,param_3,param_4);
    }
    return;
  }
LAB_02ca78e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

