/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$DecreaseLifeCount
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__DecreaseLifeCount (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$DecreaseLifeCount
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__DecreaseLifeCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t amount, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__DecreaseLifeCount_2baadc4
          (undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_48 [16];
  
  puVar3 = PTR_DAT_060723e0;
  if ((bRam000000000646ef89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    bRam000000000646ef89 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  uVar2 = _UNK_0127e920;
  *(undefined4 *)(lVar5 + 0x18) = param_2;
  *(undefined8 *)(lVar5 + 0x10) = uVar2;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0xb);
  }
  auVar6 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8();
  iVar1 = *(int *)(lVar5 + 0x14);
  if ((bRam000000000646eec1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar6._8_8_,iVar1,*(undefined4 *)(lVar5 + 0x18),0xb);
    bRam000000000646eec1 = 1;
  }
  if (iVar1 != 2) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2b9df78
                      (auVar6._0_8_,auVar6._8_8_);
    if ((uVar4 & 1) != 0) {
      auStack_48[0] =
           _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                     ();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
      return 1;
    }
  }
  return 0;
}

