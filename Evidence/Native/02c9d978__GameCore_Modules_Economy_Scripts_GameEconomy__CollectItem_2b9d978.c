/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItem
void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItem
   void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source,
   bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978
               (long param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 auVar1 [16];
  undefined1 auStack_28 [8];
  
  if (param_1 != 0) {
    auVar1 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8();
    _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
              (auVar1._0_8_,auVar1._8_8_,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),param_2,param_3 & 1,param_4 & 1);
    auStack_28[0] =
         _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

