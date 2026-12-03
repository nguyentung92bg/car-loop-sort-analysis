/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.AnimationView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView__UpdateUI (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.AnimationView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView__UpdateUI
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView__UpdateUI_2a8e294
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 auStack_50 [2];
  
  puVar1 = PTR_DAT_0607bed0;
  if ((bRam000000000646e597 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bed0);
    bRam000000000646e597 = 1;
  }
  auStack_50[0] = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  auStack_50[0] = param_1;
  thunk_FUN_028d9024(auStack_50,param_1);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,0);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_AnimationView__UpdateUI_d__5__MoveNext_2a8e7ec
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

