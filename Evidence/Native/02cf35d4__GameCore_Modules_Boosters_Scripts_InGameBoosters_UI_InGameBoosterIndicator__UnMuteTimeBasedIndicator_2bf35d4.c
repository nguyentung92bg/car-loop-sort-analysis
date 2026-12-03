/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$UnMuteTimeBasedIndicator
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__UnMuteTimeBasedIndicator (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$UnMuteTimeBasedIndicator
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__UnMuteTimeBasedIndicator
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__UnMuteTimeBasedIndicator_2bf35d4
               (long *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  
  *(undefined1 *)(param_1 + 0x1b) = 0;
  iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                    (param_1,0);
  iVar1 = (**(code **)(*param_1 + 0x1e8))(0,param_1,*(undefined8 *)(*param_1 + 0x1f0),extraout_x1,0)
  ;
  if ((iVar1 == iVar2) &&
     (uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_IsUnlocked_2baaf04
                        (param_1), (uVar3 & 1) != 0)) {
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_VisibleTime_2baafdc
                      (param_1);
                    /* WARNING: Could not recover jumptable at 0x02cab514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x318))(param_1,uVar4,*(undefined8 *)(*param_1 + 800));
    return;
  }
  return;
}

