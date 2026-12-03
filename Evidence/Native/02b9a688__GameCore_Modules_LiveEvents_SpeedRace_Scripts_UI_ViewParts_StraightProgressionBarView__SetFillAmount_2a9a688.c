/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$SetFillAmount
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__SetFillAmount (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$SetFillAmount
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__SetFillAmount
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o*
   __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration,
   int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__SetFillAmount_2a9a688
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
  
  puVar1 = PTR_DAT_0607c1e8;
  if ((bRam000000000646e61a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c1e8);
    bRam000000000646e61a = 1;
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
                    /* try { // try from 02b9a724 to 02c9a8cb has its CatchHandler @ 02b9a724
                       catch() { ... } // from try @ 02b9a724 with catch @ 02b9a724
                       catch() { ... } // from try @ 02b9a9bc with catch @ 02b9a724
                       catch() { ... } // from try @ 02b9aa80 with catch @ 02b9a724
                       catch() { ... } // from try @ 02b9aa88 with catch @ 02b9a724
                       catch() { ... } // from try @ 02b9ab44 with catch @ 02b9a724 */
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
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__SetFillAmount_d__11__MoveNext_2a9ac98
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

