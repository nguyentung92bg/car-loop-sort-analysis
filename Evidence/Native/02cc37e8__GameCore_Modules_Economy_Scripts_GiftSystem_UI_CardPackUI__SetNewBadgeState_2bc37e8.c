/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetNewBadgeState
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetNewBadgeState (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetNewBadgeState
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetNewBadgeState
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetNewBadgeState_2bc37e8
               (long param_1,uint param_2)

{
  long lVar1;
  
                    /* try { // try from 02cc37ec to 02dc3827 has its CatchHandler @ 02cc3a08 */
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

