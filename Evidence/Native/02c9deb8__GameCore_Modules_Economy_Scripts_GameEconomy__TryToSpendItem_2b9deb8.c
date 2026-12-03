/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$TryToSpendItem
bool _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$TryToSpendItem
   bool _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, int32_t source, bool silent, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9deb8
          (undefined8 param_1,undefined8 param_2,int param_3)

{
  ulong uVar1;
  undefined1 auStack_48 [8];
  
  if ((bRam000000000646eec1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646eec1 = 1;
  }
  if (param_3 != 2) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2b9df78
                      (param_1,param_2);
    if ((uVar1 & 1) != 0) {
      auStack_48[0] =
           _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                     ();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
      return 1;
    }
  }
  return 0;
}

