/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetFreeUsage
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetFreeUsage (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetFreeUsage
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetFreeUsage
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetFreeUsage_2babffc
               (long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1;
  if ((bRam000000000646ef5d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    lVar1 = FUN_028c25b8(PTR_DAT_06081380);
    bRam000000000646ef5d = 1;
  }
  if ((param_2 & 1) == 0) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02cac068 to 02dac08f has its CatchHandler @ 02cac434 */
    lVar1 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06081380,0,0);
    lVar2 = lVar1;
  }
  if (param_1 != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLabelText_2bac0a0(param_1);
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
       lVar1 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar1,~param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar1,lVar2);
}

