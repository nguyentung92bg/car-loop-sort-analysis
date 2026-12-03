/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e767 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e767 = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bc55a4 to 02cc55bf has its CatchHandler @ 02bc5614 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
    *plVar1 = lVar2;
                    /* try { // try from 02bc55c0 to 02cc55ff has its CatchHandler @ 02bc53e8 */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

