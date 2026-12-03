/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$MoveUpCurrencyObjectsAndFadeOut
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__MoveUpCurrencyObjectsAndFadeOut (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* currencyPack, UnityEngine_Vector3_o targetPosition, float rectSize, float radius, int32_t maxObjectCountOnArc, float upValue, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$MoveUpCurrencyObjectsAndFadeOut
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__MoveUpCurrencyObjectsAndFadeOut
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* currencyPack, UnityEngine_Vector3_o
   targetPosition, float rectSize, float radius, int32_t maxObjectCountOnArc, float upValue, float
   duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__MoveUpCurrencyObjectsAndFadeOut_2bd3740
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9,undefined4 param_10,undefined8 param_11)

{
  undefined *puVar1;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar1 = PTR_DAT_06081ff8;
  if ((bRam000000000646f09e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081ff8);
    bRam000000000646f09e = 1;
  }
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  thunk_FUN_028d9024((ulong)&uStack_100 | 8,0);
  uStack_c0 = param_8;
  thunk_FUN_028d9024(&uStack_c0,param_8);
  uStack_e8 = param_9;
  thunk_FUN_028d9024(&uStack_e8,param_9);
  uStack_d8 = CONCAT44(param_2,param_1);
  uStack_d0 = CONCAT44(param_5,param_3);
  uStack_c8 = CONCAT44(param_4,param_10);
  uStack_b8 = CONCAT44(param_7,param_6);
  uStack_e0 = param_11;
  thunk_FUN_028d9024(&uStack_e0,0);
  uStack_100 = CONCAT44(uStack_100._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__MoveUpCurrencyObjectsAndFadeOut_d__79__MoveNext_2bd7f58
            (&uStack_100);
  FUN_029d9c44((ulong)&uStack_100 | 8,0);
  return;
}

