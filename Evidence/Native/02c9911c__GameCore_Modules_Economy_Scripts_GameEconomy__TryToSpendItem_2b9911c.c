/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$TryToSpendItem
bool _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$TryToSpendItem
   bool _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source,
   bool silent, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9911c
          (long param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_48 [16];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar3 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8();
  iVar1 = *(int *)(param_1 + 0x14);
  if ((bRam000000000646eec1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar3._8_8_,iVar1,*(undefined4 *)(param_1 + 0x18),param_2);
    bRam000000000646eec1 = 1;
  }
  if (iVar1 != 2) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2b9df78
                      (auVar3._0_8_,auVar3._8_8_);
    if ((uVar2 & 1) != 0) {
      auStack_48[0] =
           _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                     ();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
      return 1;
    }
  }
  return 0;
}

