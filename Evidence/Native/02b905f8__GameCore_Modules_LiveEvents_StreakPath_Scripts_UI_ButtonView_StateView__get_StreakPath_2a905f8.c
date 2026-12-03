/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$get_StreakPath
_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$get_StreakPath
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o*
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath_2a905f8
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646e5a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9c8);
    bRam000000000646e5a2 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607b9c8 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_0607b9c8) {
      plVar2 = (long *)0x0;
    }
  }
  return plVar2;
}

