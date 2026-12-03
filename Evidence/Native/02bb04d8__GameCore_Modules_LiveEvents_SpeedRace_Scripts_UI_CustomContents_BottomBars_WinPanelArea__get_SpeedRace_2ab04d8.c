/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.WinPanelArea$$get_SpeedRace
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.WinPanelArea$$get_SpeedRace
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e6aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6aa = 1;
  }
  plVar1 = (long *)(param_1 + 0x60);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bb0518 to 02cb0523 has its CatchHandler @ 02bb0a34 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_060755f8
                      );
                    /* try { // try from 02bb0544 to 02cb054f has its CatchHandler @ 02bb0a30 */
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

