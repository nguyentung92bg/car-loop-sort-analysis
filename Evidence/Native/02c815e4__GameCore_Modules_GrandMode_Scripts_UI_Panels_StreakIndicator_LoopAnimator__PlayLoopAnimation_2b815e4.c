/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.LoopAnimator$$PlayLoopAnimation
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoopAnimation (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.LoopAnimator$$PlayLoopAnimation
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoopAnimation
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_LoopAnimator__PlayLoopAnimation_2b815e4
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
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
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LoopAnimator__PlayLoopAnimation_d__6__30e646c
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return 0;
}

