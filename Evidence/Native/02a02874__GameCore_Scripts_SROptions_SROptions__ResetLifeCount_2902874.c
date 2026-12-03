/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$ResetLifeCount
void _GameCore_Scripts_SROptions_SROptions__ResetLifeCount (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$ResetLifeCount
   void _GameCore_Scripts_SROptions_SROptions__ResetLifeCount
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__ResetLifeCount_2902874(void)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_48 [16];
  
  puVar1 = PTR_DAT_06072770;
  if ((bRam000000000646d7e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646d7e8 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646eebe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar2._8_8_,0,0,1,0);
    bRam000000000646eebe = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
            (auVar2._0_8_,auVar2._8_8_,0,0,1);
  auStack_48[0] =
       _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4()
  ;
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  return;
}

