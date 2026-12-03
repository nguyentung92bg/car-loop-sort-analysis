/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$MaximizeLifeCount
void _GameCore_Scripts_SROptions_SROptions__MaximizeLifeCount (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$MaximizeLifeCount
   void _GameCore_Scripts_SROptions_SROptions__MaximizeLifeCount
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__MaximizeLifeCount_29027bc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_48 [16];
  
  puVar2 = PTR_DAT_06072770;
  if ((bRam000000000646d7e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646d7e7 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar4 != 0) {
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount_2b9f610
                      (lVar4,0);
    puVar2 = PTR_DAT_06072490;
    if ((bRam000000000646eebe & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072490,auVar5._8_8_,0,uVar3,1,0);
      bRam000000000646eebe = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
              (auVar5._0_8_,auVar5._8_8_,0,uVar3,1);
    auStack_48[0] =
         _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

