/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StateView$$get_CollectAndWin
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__get_CollectAndWin (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StateView$$get_CollectAndWin
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__get_CollectAndWin
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__get_CollectAndWin_2b0e7d4
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646e9ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d568);
    bRam000000000646e9ba = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d568 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_0607d568) {
      plVar2 = (long *)0x0;
    }
  }
  return plVar2;
}

