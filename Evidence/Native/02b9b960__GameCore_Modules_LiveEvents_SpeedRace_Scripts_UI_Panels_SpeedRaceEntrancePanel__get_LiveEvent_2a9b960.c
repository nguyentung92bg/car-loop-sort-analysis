/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02b9b960 to 02c9b96b has its CatchHandler @ 02b9bd40 */
  if ((bRam000000000646e620 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e620 = 1;
  }
  plVar1 = (long *)(param_1 + 0x60);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02b9b9a4 to 02c9b9ab has its CatchHandler @ 02b9bd68 */
                    /* try { // try from 02b9b9ac to 02c9b9b3 has its CatchHandler @ 02b9bd54 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02b9b9b8 to 02c9b9c3 has its CatchHandler @ 02b9bd3c */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_060755f8
                      );
                    /* try { // try from 02b9b9c8 to 02c9b9eb has its CatchHandler @ 02b9bd44 */
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

