/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$<>n__0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView____n__0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$<>n__0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView____n__0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t
   sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView____n__0_2b3c15c
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_0607d658;
  if ((bRam000000000646e890 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d658);
    bRam000000000646e890 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a0 = param_2;
  thunk_FUN_028d9024(&uStack_a0,param_2);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,param_3);
  uStack_94 = (undefined4)param_5;
  uStack_90 = (undefined4)((ulong)param_5 >> 0x20);
  uStack_88 = CONCAT44(uStack_88._4_4_,param_6);
  uStack_98 = param_4;
  uStack_8c = param_1;
  uStack_80 = param_7;
  thunk_FUN_028d9024(&uStack_80,0);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__SetFillAmount_d__2__MoveNext_2aec064
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

