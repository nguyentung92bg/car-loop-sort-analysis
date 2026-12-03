/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.NotificationView$$get_CoinRush
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_NotificationView__get_CoinRush (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.NotificationView$$get_CoinRush
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_NotificationView__get_CoinRush
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_NotificationView__get_CoinRush_2b229c0
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646ea7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d560);
    bRam000000000646ea7b = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d560 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_0607d560) {
      plVar2 = (long *)0x0;
    }
  }
                    /* try { // try from 02c22a3c to 02d22a3f has its CatchHandler @ 02c22a80 */
                    /* try { // try from 02c22a40 to 02d22a43 has its CatchHandler @ 02c22a78 */
  return plVar2;
}

