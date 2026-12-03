/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemUsed
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemUsed (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemUsed
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemUsed
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemUsed_2bac14c
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 02cac14c to 02dac14f has its CatchHandler @ 02cac404 */
                    /* try { // try from 02cac154 to 02dac15f has its CatchHandler @ 02cac40c */
  iVar1 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
                    /* try { // try from 02cac174 to 02dac23f has its CatchHandler @ 02cac42c */
  if (iVar1 == (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x02cac194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1f8))(param_1,param_2,param_3,*(undefined8 *)(*param_1 + 0x200));
    return;
  }
  return;
}

