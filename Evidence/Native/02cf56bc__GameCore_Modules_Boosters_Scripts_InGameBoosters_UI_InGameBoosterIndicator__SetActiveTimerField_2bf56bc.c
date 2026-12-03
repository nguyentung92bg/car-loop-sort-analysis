/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetActiveTimerField
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetActiveTimerField (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetActiveTimerField
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetActiveTimerField
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetActiveTimerField_2bf56bc
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLabelState_2bac2fc
            (param_1,param_2 & 1,0);
  if ((*(long *)(param_1 + 0x80) == 0) ||
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x80),0), lVar3 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02cf56f8 to 02df5727 has its CatchHandler @ 02cf5b64 */
  UnityEngine_GameObject__SetActive_5868b78(lVar3,~param_2 & 1,0);
  _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetAmountFieldState_2babb5c
            (param_1,~param_2 & 1,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ef5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,param_2 & 1,0);
    bRam000000000646ef5f = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0xc0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    if ((*(long *)(param_1 + 0xc0) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xc0),0),
       lVar3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

