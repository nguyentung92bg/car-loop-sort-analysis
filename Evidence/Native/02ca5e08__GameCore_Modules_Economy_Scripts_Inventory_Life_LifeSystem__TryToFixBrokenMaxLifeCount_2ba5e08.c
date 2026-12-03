/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$TryToFixBrokenMaxLifeCount
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToFixBrokenMaxLifeCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$TryToFixBrokenMaxLifeCount
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToFixBrokenMaxLifeCount
   (const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToFixBrokenMaxLifeCount_2ba5e08
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  
  puVar2 = PTR_DAT_06072770;
  if ((bRam000000000646ef8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e68);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef8d = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06080e68;
  auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_object__3163f00
                    (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)puVar2);
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x2c) == 0)) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ef9b == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646ef9b = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (**(long **)(lVar4 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                      (**(long **)(lVar4 + 0xb8),auVar6._0_8_,auVar6._8_8_,0);
    if (lVar4 == 0) {
      uVar5 = 5;
    }
    else {
      uVar5 = *(undefined4 *)(lVar4 + 0x18);
    }
    *(undefined4 *)(lVar3 + 0x2c) = uVar5;
  }
  return;
}

