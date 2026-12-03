/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.LoopAnimator$$PlayLoop
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoop (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.LoopAnimator$$PlayLoop
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoop
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoop_2b815b8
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
  
  lVar2 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__get_CancellationTokenSource_2b814d8
                    ();
  if (lVar2 != 0) {
    uVar3 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar2,0);
    puVar1 = PTR_DAT_060803b0;
    if ((bRam000000000646edc3 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060803b0);
      bRam000000000646edc3 = 1;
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
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LoopAnimator__PlayLoopAnimation_d__6__30e646c
              ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

