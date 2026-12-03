/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$CheckRewardMultiplierButton
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__CheckRewardMultiplierButton (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$CheckRewardMultiplierButton
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__CheckRewardMultiplierButton
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__CheckRewardMultiplierButton_2d2a760
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 02e2a384 with catch @ 02e2a760 */
  if ((bRam000000000646fc42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646fc42 = 1;
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x68),1,0);
    puVar1 = PTR_DAT_06073c78;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0);
      if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay_29915ac
                            (**(long **)(*(long *)puVar1 + 0xb8),1,0,0), lVar3 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar3,uVar2 & 1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

