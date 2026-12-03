/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$get_CoinRush
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_CoinRush (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$get_CoinRush
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_CoinRush
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_CoinRush_2b239c0
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646ea82 & 1) == 0) {
                    /* try { // try from 02c239dc to 02d239e3 has its CatchHandler @ 02c23f08 */
    FUN_028c25b8(PTR_DAT_0607d560);
    bRam000000000646ea82 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02c23a08 to 02d23a17 has its CatchHandler @ 02c23f1c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d560 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else {
                    /* try { // try from 02c23a2c to 02d23a43 has its CatchHandler @ 02c23f20 */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d560)
      {
        plVar2 = (long *)0x0;
      }
    }
  }
  return plVar2;
}

