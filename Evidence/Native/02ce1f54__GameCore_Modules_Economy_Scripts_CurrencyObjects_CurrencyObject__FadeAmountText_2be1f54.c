/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$FadeAmountText
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__FadeAmountText (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, float alpha, float duration, _GameCore_Scripts_AnimationParameters_AnimationEase_o* ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$FadeAmountText
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__FadeAmountText
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, float alpha, float
   duration, _GameCore_Scripts_AnimationParameters_AnimationEase_o* ease, const MethodInfo* method);
    */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__FadeAmountText_2be1f54
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060821a0;
  if ((bRam000000000646f0e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060821a0);
    bRam000000000646f0e7 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_68,param_3);
  uStack_60 = CONCAT44(param_2,param_1);
  uStack_58 = param_4;
  thunk_FUN_028d9024(&uStack_58,param_4);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__FadeAmountText_d__30__MoveNext_2be280c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

