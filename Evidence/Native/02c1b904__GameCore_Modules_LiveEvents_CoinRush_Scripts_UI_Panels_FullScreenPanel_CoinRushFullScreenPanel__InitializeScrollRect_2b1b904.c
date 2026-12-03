/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$InitializeScrollRect
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__InitializeScrollRect (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$InitializeScrollRect
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__InitializeScrollRect
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__InitializeScrollRect_2b1b904
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646ea4e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_0607bc90);
    FUN_028c25b8(PTR_DAT_0607bc98);
    bRam000000000646ea4e = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
  puVar1 = PTR_DAT_0607bc90;
  if (((lVar2 != 0) && (*(long *)(lVar2 + 0x20) != 0)) &&
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x40), lVar2 != 0)) {
    uVar5 = *(undefined8 *)(lVar2 + 0x68);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc98);
    System_Collections_Generic_List_object____ctor_35b30e4(uVar3,uVar5,*(undefined8 *)puVar1);
    plVar4 = *(long **)(param_1 + 0x78);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02c1b9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 600))
                (0,plVar4,uVar3,*(undefined4 *)(param_1 + 0x8c),*(undefined8 *)(*plVar4 + 0x260));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

