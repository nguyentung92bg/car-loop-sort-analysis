/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$get_SeasonalPass
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$get_SeasonalPass
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e804 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e804 = 1;
  }
  plVar1 = (long *)(param_1 + 0x68);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02bd9b44 to 02cd9b4b has its CatchHandler @ 02bd9e90 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bd9b7c to 02cd9b87 has its CatchHandler @ 02bd9f14 */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
                    /* try { // try from 02bd9b5c to 02cd9b67 has its CatchHandler @ 02bd9e8c */
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

