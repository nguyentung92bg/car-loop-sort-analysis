/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$SetItemCount
void _GameCore_Modules_Economy_Scripts_GameEconomy__SetItemCount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t amount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$SetItemCount
   void _GameCore_Modules_Economy_Scripts_GameEconomy__SetItemCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   amount, int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__SetItemCount_2b9cefc
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined1 auStack_48 [8];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646eebe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646eebe = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c9cf60 to 02d9cf67 has its CatchHandler @ 02c9d270 */
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
            (param_1,param_2,param_3,param_4,param_5);
                    /* try { // try from 02c9cf74 to 02d9cfdf has its CatchHandler @ 02c9d280 */
  auStack_48[0] =
       _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4()
  ;
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  return;
}

