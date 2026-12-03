/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_InventoryItemInfo
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_InventoryItemInfo
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646f14b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f14b = 1;
  }
  puVar2 = PTR_DAT_060812a0;
  auVar7 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ItemID_2bf1814
                     (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = *(long *)puVar2;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06081070);
  if (lVar5 != 0) {
    lVar6 = **(long **)(lVar6 + 0x38);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_2bb6094
                      (lVar5,auVar7._0_8_,auVar7._8_8_,0);
    lVar5 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    lVar5 = thunk_FUN_0287a254(uVar3,lVar5);
    lVar6 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    if (lVar5 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar5,lVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar5,lVar6);
      }
    }
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

