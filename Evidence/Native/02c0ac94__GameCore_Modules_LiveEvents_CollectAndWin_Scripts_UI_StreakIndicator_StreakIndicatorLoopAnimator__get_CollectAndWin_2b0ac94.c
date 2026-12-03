/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_CollectAndWin
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CollectAndWin (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_CollectAndWin
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CollectAndWin
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CollectAndWin_2b0ac94
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e995 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074448);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e995 = 1;
  }
  plVar1 = (long *)(param_1 + 0x28);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074448
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

