/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_LiveEvent_2b0b794
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e99a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074448);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e99a = 1;
  }
  plVar1 = (long *)(param_1 + 0x78);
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
                    /* try { // try from 02c0b80c to 02d0b913 has its CatchHandler @ 02c0b80c
                       catch() { ... } // from try @ 02c0b80c with catch @ 02c0b80c
                       catch() { ... } // from try @ 02c0bce8 with catch @ 02c0b80c
                       catch() { ... } // from try @ 02c0beec with catch @ 02c0b80c
                       catch() { ... } // from try @ 02c0bfac with catch @ 02c0b80c
                       catch() { ... } // from try @ 02c0bfec with catch @ 02c0b80c
                       catch() { ... } // from try @ 02c0c034 with catch @ 02c0b80c */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

