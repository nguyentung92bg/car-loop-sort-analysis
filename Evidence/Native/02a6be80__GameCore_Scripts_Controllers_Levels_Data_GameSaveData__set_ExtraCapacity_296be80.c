/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_ExtraCapacity
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_ExtraCapacity (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_ExtraCapacity
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_ExtraCapacity
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, int32_t value, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_ExtraCapacity_296be80
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646dbd9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646dbd9 = 1;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_30,3,0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
            (uStack_30,uStack_28,0,param_2,4,0);
  return;
}

