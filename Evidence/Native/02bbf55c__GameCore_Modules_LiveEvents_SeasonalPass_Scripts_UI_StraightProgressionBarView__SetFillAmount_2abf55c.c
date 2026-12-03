/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$SetFillAmount
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetFillAmount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$SetFillAmount
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetFillAmount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this,
   int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t
   sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetFillAmount_2abf55c
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607cad0;
  if ((bRam000000000646e747 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cad0);
    bRam000000000646e747 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_74 = (undefined4)param_5;
  uStack_70 = (undefined4)((ulong)param_5 >> 0x20);
  uStack_68 = CONCAT44(uStack_68._4_4_,param_6);
  uStack_88 = CONCAT44(uStack_88._4_4_,param_3);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  uStack_78 = param_4;
  uStack_6c = param_1;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetFillAmount_d__14__MoveNext_2abfba0
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

