/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemTimeChanged
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemTimeChanged (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float timer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemTimeChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemTimeChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float timer, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemTimeChanged_2bab4bc
               (long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02cab4c8 to 02dab4cf has its CatchHandler @ 02cab820 */
  iVar1 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
                    /* try { // try from 02cab4e8 to 02dab4f3 has its CatchHandler @ 02cab85c */
  if ((iVar1 == param_2) &&
     (uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_IsUnlocked_2baaf04
                        (param_1), (uVar2 & 1) != 0)) {
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_VisibleTime_2baafdc
                      (param_1);
                    /* try { // try from 02cab4f8 to 02dab4ff has its CatchHandler @ 02cab870 */
                    /* try { // try from 02cab50c to 02dab513 has its CatchHandler @ 02cab848 */
                    /* WARNING: Could not recover jumptable at 0x02cab514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x318))(param_1,uVar3,*(undefined8 *)(*param_1 + 800));
    return;
  }
  return;
}

