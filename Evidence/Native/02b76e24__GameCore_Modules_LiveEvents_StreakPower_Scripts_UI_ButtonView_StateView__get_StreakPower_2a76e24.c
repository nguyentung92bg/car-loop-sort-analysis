/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$get_StreakPower
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__get_StreakPower (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$get_StreakPower
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__get_StreakPower
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__get_StreakPower_2a76e24
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646e4e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5b8);
    bRam000000000646e4e4 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607b5b8 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else {
                    /* try { // try from 02b76e94 to 02c76e9b has its CatchHandler @ 02b76f30 */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607b5b8)
      {
        plVar2 = (long *)0x0;
      }
    }
  }
  return plVar2;
}

