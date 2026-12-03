/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$get_AmountFieldTransform
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_AmountFieldTransform (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$get_AmountFieldTransform
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_AmountFieldTransform
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_AmountFieldTransform_2baae60
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 != 0) {
    if (pcRam00000000064805e8 == (code *)0x0) {
      pcRam00000000064805e8 = (code *)FUN_028c257c(&UNK_012b189f);
    }
                    /* WARNING: Could not recover jumptable at 0x059657f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805e8)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

