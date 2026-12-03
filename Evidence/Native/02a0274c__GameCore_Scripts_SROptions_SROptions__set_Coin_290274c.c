/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_Coin
void _GameCore_Scripts_SROptions_SROptions__set_Coin (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_Coin
   void _GameCore_Scripts_SROptions_SROptions__set_Coin (_GameCore_Scripts_SROptions_SROptions_o*
   __this, int32_t value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__set_Coin_290274c(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_48 [16];
  
  puVar1 = PTR_DAT_06072770;
                    /* try { // try from 02a02768 to 02b0277f has its CatchHandler @ 02a02d68 */
  if ((bRam000000000646d7e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646d7e6 = 1;
  }
                    /* try { // try from 02a02780 to 02b02d5f has its CatchHandler @ 02a026d8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(0,0,0);
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646eebe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar2._8_8_,0,param_2,1,0);
    bRam000000000646eebe = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
            (auVar2._0_8_,auVar2._8_8_,0,param_2,1);
  auStack_48[0] =
       _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4()
  ;
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  return;
}

