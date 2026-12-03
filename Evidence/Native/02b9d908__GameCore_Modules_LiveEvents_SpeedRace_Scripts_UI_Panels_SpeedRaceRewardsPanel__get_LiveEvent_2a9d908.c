/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__get_LiveEvent_2a9d908
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e62c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
                    /* try { // try from 02b9d930 to 02c9d96b has its CatchHandler @ 02b9dac8 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e62c = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02b9d96c to 02c9da13 has its CatchHandler @ 02b9d49c */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_060755f8
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

