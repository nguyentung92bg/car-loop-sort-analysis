/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_StreakPower
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_StreakPower
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower_293fcc8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646da40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074578);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646da40 = 1;
  }
  plVar1 = (long *)(param_1 + 0x60);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074578
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

