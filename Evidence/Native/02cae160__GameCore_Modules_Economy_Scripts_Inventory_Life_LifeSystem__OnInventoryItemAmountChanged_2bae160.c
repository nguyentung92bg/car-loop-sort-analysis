/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$OnInventoryItemAmountChanged
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnInventoryItemAmountChanged (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$OnInventoryItemAmountChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnInventoryItemAmountChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnInventoryItemAmountChanged_2bae160
          (undefined8 param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 != 1) {
    return param_1;
  }
  if ((bRam000000000646ef87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081398);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef87 = 1;
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x20);
    lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x2c) <= iVar1) {
        return 0;
      }
      lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      if (lVar2 != 0) {
        if (*(float *)(lVar2 + 0x30) != 0.0) {
          return 0;
        }
        lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (param_1);
        auVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
        if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                          (auVar4._0_8_,auVar4._8_8_,*(undefined8 *)PTR_DAT_06081398);
        if ((lVar3 != 0) &&
           (iVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval_2bb6bfc
                              (lVar3,0), lVar2 != 0)) {
          *(float *)(lVar2 + 0x30) = (float)iVar1;
          return 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

