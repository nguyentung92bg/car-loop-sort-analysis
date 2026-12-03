/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$FillAmount
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__FillAmount (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float sliceFillAmount, int32_t cachedScore, int32_t targetScore, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$FillAmount
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__FillAmount
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float
   sliceFillAmount, int32_t cachedScore, int32_t targetScore, float duration,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__FillAmount_2a48314
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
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
  
  puVar1 = PTR_DAT_0607ab78;
  if ((bRam000000000646e362 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ab78);
    bRam000000000646e362 = 1;
  }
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
  uStack_90 = param_3;
  thunk_FUN_028d9024(&uStack_90,param_3);
  uStack_80 = CONCAT44(param_1,param_4);
  uStack_98 = CONCAT44(uStack_98._4_4_,param_5);
  uStack_88 = CONCAT44(param_2,param_6);
  uStack_78 = param_7;
  thunk_FUN_028d9024(&uStack_78,0);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__FillAmount_d__7__MoveNext_2a4b024
            (&uStack_b0);
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}

