/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.QuitPanelArea$$Animate
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_QuitPanelArea__Animate (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_QuitPanelArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.QuitPanelArea$$Animate
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_QuitPanelArea__Animate
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_QuitPanelArea_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_QuitPanelArea__Animate_2b2c2d8
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__PlayLoop_2b29378
              ();
    puVar1 = PTR_DAT_060725b0;
                    /* try { // try from 02c2c308 to 02d2c363 has its CatchHandler @ 02c2c508 */
    if ((bRam000000000646d7a9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060725b0,param_2,0);
      bRam000000000646d7a9 = 1;
    }
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    thunk_FUN_028d9024(&uStack_30,0);
    uStack_38 = CONCAT44(uStack_38._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__Animate_d__16__MoveNext_28fc18c
              (&uStack_38);
    FUN_029d9c44(&uStack_30,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

