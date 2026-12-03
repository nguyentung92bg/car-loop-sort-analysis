/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$get_LiveEvent
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e659 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e659 = 1;
  }
                    /* try { // try from 02ba5a84 to 02ca5a93 has its CatchHandler @ 02ba5a94 */
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* catch() { ... } // from try @ 02ba59a0 with catch @ 02ba5a94
                       catch() { ... } // from try @ 02ba5a84 with catch @ 02ba5a94 */
                    /* try { // try from 02ba5a98 to 02ca5a9b has its CatchHandler @ 02ba5aa4 */
                    /* try { // try from 02ba5a9c to 02ca5aa7 has its CatchHandler @ 02ba5550 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02ba5a98 with catch @ 02ba5aa4 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_060755f8
                      );
                    /* try { // try from 02ba5ab4 to 02ca5b43 has its CatchHandler @ 02ba5ab4
                       catch() { ... } // from try @ 02ba5ab4 with catch @ 02ba5ab4
                       catch() { ... } // from try @ 02ba5dd0 with catch @ 02ba5ab4
                       catch() { ... } // from try @ 02ba5e8c with catch @ 02ba5ab4
                       catch() { ... } // from try @ 02ba5f20 with catch @ 02ba5ab4
                       catch() { ... } // from try @ 02ba6004 with catch @ 02ba5ab4 */
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

