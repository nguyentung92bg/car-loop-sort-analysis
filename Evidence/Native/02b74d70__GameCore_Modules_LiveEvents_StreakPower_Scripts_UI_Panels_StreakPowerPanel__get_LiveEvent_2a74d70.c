/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02b74cc4 with catch @ 02b74d70
                       try { // try from 02b74d70 to 02c74d87 has its CatchHandler @ 02b747a4 */
                    /* catch() { ... } // from try @ 02b74a10 with catch @ 02b74d74 */
                    /* catch() { ... } // from try @ 02b749b4 with catch @ 02b74d78 */
  if ((bRam000000000646e4d0 & 1) == 0) {
                    /* try { // try from 02b74d88 to 02c74d8b has its CatchHandler @ 02b74d9c */
    FUN_028c25b8(PTR_DAT_06074578);
                    /* catch() { ... } // from try @ 02b74d88 with catch @ 02b74d9c */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e4d0 = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074578
                      );
                    /* try { // try from 02b74ddc to 02c74e03 has its CatchHandler @ 02b74e18 */
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

