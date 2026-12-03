/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnAnyItemAmountChanged
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnAnyItemAmountChanged (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnAnyItemAmountChanged
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnAnyItemAmountChanged
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnAnyItemAmountChanged_2bf4c8c
               (long *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                    ();
  if ((((lVar1 != 0) &&
       (lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                          (), lVar1 != 0)) &&
      (lVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                         (lVar1,0), lVar1 != 0)) && (*(long *)(lVar1 + 0x20) != 0)) {
    if (*(int *)(*(long *)(lVar1 + 0x20) + 0x10) == param_2) {
                    /* WARNING: Could not recover jumptable at 0x02cf4ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x368))(param_1,*(undefined8 *)(*param_1 + 0x370));
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

