/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.SpineAnimationView$$PlayAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView__PlayAnimation (_GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView_o* __this, System_String_o* key, bool loop, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.SpineAnimationView$$PlayAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView__PlayAnimation
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView_o* __this, System_String_o*
   key, bool loop, System_Threading_CancellationToken_o cancellationToken, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView__PlayAnimation_2af0c98
               (undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607d710;
  if ((bRam000000000646e8b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d710);
    bRam000000000646e8b7 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_1;
  thunk_FUN_028d9024(&uStack_88,param_1);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_78 = CONCAT71(uStack_78._1_7_,param_3) & 0xffffffffffffff01;
  uStack_70 = param_4;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_SpineAnimationView__PlayAnimation_d__1__MoveNext_2af0d9c
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

