/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$PlayLoop
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__PlayLoop (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$PlayLoop
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__PlayLoop
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__PlayLoop_2b29378
          (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CancellationTokenSource_2b29298
                    ();
  if (lVar2 != 0) {
    uVar3 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar2,0);
    puVar1 = PTR_DAT_0607e558;
    if ((bRam000000000646eabc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607e558);
      bRam000000000646eabc = 1;
    }
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
    uStack_70 = param_1;
    thunk_FUN_028d9024(&uStack_70,param_1);
    uStack_68 = uVar3;
    thunk_FUN_028d9024(&uStack_68,0);
    uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_StreakIndicatorLoopAnimator__PlayLoopAnimation_d__9__30e6d9c
              ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

