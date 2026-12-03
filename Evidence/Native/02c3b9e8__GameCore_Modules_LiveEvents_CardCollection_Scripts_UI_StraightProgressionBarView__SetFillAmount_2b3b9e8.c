/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$SetFillAmount
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetFillAmount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$SetFillAmount
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetFillAmount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, float duration, int32_t
   sliderEase, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetFillAmount_2b3b9e8
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_0607eea8;
                    /* try { // try from 02c3b9f4 to 02d3b9ff has its CatchHandler @ 02c3bccc */
                    /* try { // try from 02c3ba18 to 02d3ba1f has its CatchHandler @ 02c3bcdc */
                    /* try { // try from 02c3ba30 to 02d3ba3b has its CatchHandler @ 02c3bcd8 */
  if ((bRam000000000646eb68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607eea8);
    bRam000000000646eb68 = 1;
  }
                    /* try { // try from 02c3ba50 to 02d3ba5b has its CatchHandler @ 02c3bd8c */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_98 = param_2;
  thunk_FUN_028d9024(&uStack_98,param_2);
  uStack_90 = CONCAT44(param_4,param_3);
  uStack_80 = CONCAT44(param_6,param_1);
  uStack_88 = param_5;
  uStack_78 = param_7;
  thunk_FUN_028d9024(&uStack_78,0);
                    /* try { // try from 02c3ba9c to 02d3bacf has its CatchHandler @ 02c3bda4 */
  lVar3 = *(long *)puVar1;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetFillAmount_d__10__MoveNext_2b3d45c
            (&uStack_b0,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}

