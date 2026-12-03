/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItem
void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItem
   void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9db54(void)

{
  undefined1 auStack_8 [8];
  
  _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec();
  auStack_8[0] = _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                           ();
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_8,0);
  return;
}

