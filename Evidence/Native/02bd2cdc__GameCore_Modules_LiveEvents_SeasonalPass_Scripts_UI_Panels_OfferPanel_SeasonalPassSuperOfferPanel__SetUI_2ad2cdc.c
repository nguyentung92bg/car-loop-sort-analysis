/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$SetUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__SetUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$SetUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__SetUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__SetUI_2ad2cdc
               (long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = *(long *)(param_1 + 0x60);
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x18);
                    /* try { // try from 02bd2cf4 to 02cd2cff has its CatchHandler @ 02bd2e70 */
    if (0 < (int)uVar1) {
      uVar4 = 0;
      do {
                    /* try { // try from 02bd2d00 to 02cd2e67 has its CatchHandler @ 02bd2b80 */
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar2 = *(long **)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
        if (plVar2 == (long *)0x0) goto LAB_02bd2d40;
        (**(code **)(*plVar2 + 600))(plVar2,*(undefined8 *)(*plVar2 + 0x260));
        uVar1 = *(uint *)(lVar3 + 0x18);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar1);
    }
    return;
  }
LAB_02bd2d40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

