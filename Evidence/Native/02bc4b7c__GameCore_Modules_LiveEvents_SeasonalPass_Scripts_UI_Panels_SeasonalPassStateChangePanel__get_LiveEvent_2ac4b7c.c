/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassStateChangePanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassStateChangePanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassStateChangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassStateChangePanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassStateChangePanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassStateChangePanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassStateChangePanel__get_LiveEvent_2ac4b7c
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02bc4b54 with catch @ 02bc4b7c */
                    /* try { // try from 02bc4b8c to 02cc4b9f has its CatchHandler @ 02bc4c0c */
  if ((bRam000000000646e763 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
                    /* catch() { ... } // from try @ 02bc4904 with catch @ 02bc4ba0
                       try { // try from 02bc4ba0 to 02cc4bc3 has its CatchHandler @ 02bc4708 */
                    /* catch() { ... } // from try @ 02bc48b4 with catch @ 02bc4ba4 */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* catch() { ... } // from try @ 02bc4b10 with catch @ 02bc4bac */
    bRam000000000646e763 = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bc4bc4 to 02cc4bc7 has its CatchHandler @ 02bc4be8 */
                    /* try { // try from 02bc4bc8 to 02cc4bef has its CatchHandler @ 02bc4708 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
                    /* catch() { ... } // from try @ 02bc4bc4 with catch @ 02bc4be8 */
    *plVar1 = lVar2;
                    /* try { // try from 02bc4bf0 to 02cc4bf7 has its CatchHandler @ 02bc4c0c */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02bc4bf8 to 02cc4c03 has its CatchHandler @ 02bc4708 */
                    /* try { // try from 02bc4c04 to 02cc4c0b has its CatchHandler @ 02bc4c0c */
  return lVar2;
}

