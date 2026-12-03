/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02bcfbf0 to 02ccfc17 has its CatchHandler @ 02bcfd18 */
  if ((bRam000000000646e7bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e7bb = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bcfc30 to 02ccfc3b has its CatchHandler @ 02bcfd14 */
                    /* try { // try from 02bcfc3c to 02ccfce7 has its CatchHandler @ 02bcf9bc */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

