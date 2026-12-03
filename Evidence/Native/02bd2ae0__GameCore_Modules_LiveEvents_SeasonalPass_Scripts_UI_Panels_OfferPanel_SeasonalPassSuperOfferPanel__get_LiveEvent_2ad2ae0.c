/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__get_LiveEvent_2ad2ae0
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e7d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
                    /* try { // try from 02bd2b04 to 02cd2b07 has its CatchHandler @ 02bd2b0c */
                    /* try { // try from 02bd2b08 to 02cd2b0b has its CatchHandler @ 02bd2b10 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd2b04 with catch @ 02bd2b0c
                       try { // try from 02bd2b0c to 02cd2b27 has its CatchHandler @ 02bd2a7c */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd2ac8 with catch @ 02bd2b10
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd2b08 with catch @ 02bd2b10
                        */
    bRam000000000646e7d9 = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bd2b28 to 02cd2b3f has its CatchHandler @ 02bd2b6c */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bd2b28 with catch @ 02bd2b6c
                       catch() { ... } // from try @ 02bd2b5c with catch @ 02bd2b6c */
      FUN_028c284c();
    }
                    /* try { // try from 02bd2b40 to 02cd2b5b has its CatchHandler @ 02bd2a7c */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02bd2b5c to 02cd2b6b has its CatchHandler @ 02bd2b6c */
  return lVar2;
}

