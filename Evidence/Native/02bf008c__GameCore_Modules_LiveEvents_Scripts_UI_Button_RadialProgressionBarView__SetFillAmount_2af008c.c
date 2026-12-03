/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RadialProgressionBarView$$SetFillAmount
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__SetFillAmount (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RadialProgressionBarView$$SetFillAmount
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__SetFillAmount
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView_o* __this, int32_t
   currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t
   sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__SetFillAmount_2af008c
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_0607d6f0;
                    /* try { // try from 02bf0098 to 02cf00af has its CatchHandler @ 02bf04ac */
                    /* try { // try from 02bf00c4 to 02cf00cb has its CatchHandler @ 02bf0490 */
  if ((bRam000000000646e8b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d6f0);
                    /* try { // try from 02bf00e4 to 02cf00eb has its CatchHandler @ 02bf0480 */
    bRam000000000646e8b0 = 1;
  }
                    /* try { // try from 02bf00fc to 02cf0107 has its CatchHandler @ 02bf047c */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_70 = CONCAT44(param_4,param_3);
  uStack_60 = CONCAT44(param_6,param_1);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  uStack_68 = param_5;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__SetFillAmount_d__2__MoveNext_2af02b8
            (&uStack_90);
                    /* try { // try from 02bf014c to 02cf01cb has its CatchHandler @ 02bf04b4 */
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

