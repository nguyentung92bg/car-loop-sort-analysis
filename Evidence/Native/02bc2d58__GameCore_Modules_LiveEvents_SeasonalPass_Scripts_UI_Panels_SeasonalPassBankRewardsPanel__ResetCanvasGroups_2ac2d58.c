/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$ResetCanvasGroups
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__ResetCanvasGroups (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$ResetCanvasGroups
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__ResetCanvasGroups
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__ResetCanvasGroups_2ac2d58
               (long param_1)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x80) != 0) {
    lVar1 = *(long *)(param_1 + 0x78);
    UnityEngine_CanvasGroup__set_alpha_5aaecf4(0,*(long *)(param_1 + 0x80),0);
    if (lVar1 != 0) {
      if (pcRam0000000006483ec8 == (code *)0x0) {
        pcRam0000000006483ec8 = (code *)FUN_028c257c(&UNK_01283b02);
      }
                    /* WARNING: Could not recover jumptable at 0x05baed3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006483ec8)(0,lVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bc2d90 to 02cc2d93 has its CatchHandler @ 02bc327c */
  FUN_028c284c();
}

