/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnEnable
void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnEnable (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnEnable
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnEnable
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnEnable_2bac334(long *param_1)

{
  undefined1 auVar1 [16];
  
  _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnEnable_2bab37c();
  auVar1 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                     (param_1);
                    /* WARNING: Could not recover jumptable at 0x02cac368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1f8))
            (param_1,auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(*param_1 + 0x200));
  return;
}

