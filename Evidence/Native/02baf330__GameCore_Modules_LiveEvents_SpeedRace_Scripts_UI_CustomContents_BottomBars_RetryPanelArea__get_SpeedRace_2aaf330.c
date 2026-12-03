/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$get_SpeedRace
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$get_SpeedRace
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02baf33c to 02caf33f has its CatchHandler @ 02baf538 */
  if ((bRam000000000646e69e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
                    /* try { // try from 02baf358 to 02caf35b has its CatchHandler @ 02baf534 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e69e = 1;
  }
  plVar1 = (long *)(param_1 + 0x60);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02baf370 to 02caf377 has its CatchHandler @ 02baf530 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02baf388 to 02caf397 has its CatchHandler @ 02baf510 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_060755f8
                      );
                    /* try { // try from 02baf398 to 02caf39f has its CatchHandler @ 02baf50c */
    *plVar1 = lVar2;
                    /* try { // try from 02baf3a4 to 02caf3af has its CatchHandler @ 02baf508 */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02baf3b4 to 02caf3bf has its CatchHandler @ 02baf51c */
  return lVar2;
}

