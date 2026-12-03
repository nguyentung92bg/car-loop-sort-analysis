/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_SeasonalPass
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_SeasonalPass
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02bcecbc to 02ccecf3 has its CatchHandler @ 02bce260 */
  if ((bRam000000000646e7b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e7b1 = 1;
  }
  plVar1 = (long *)(param_1 + 0x40);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bcecf4 to 02cced03 has its CatchHandler @ 02bced04 */
                    /* catch() { ... } // from try @ 02bceca4 with catch @ 02bced04
                       catch() { ... } // from try @ 02bcecf4 with catch @ 02bced04 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bced08 to 02cced0b has its CatchHandler @ 02bced14 */
                    /* try { // try from 02bced0c to 02cced17 has its CatchHandler @ 02bce260 */
                    /* catch() { ... } // from try @ 02bced08 with catch @ 02bced14 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

