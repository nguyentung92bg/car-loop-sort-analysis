/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveAnimatedCoinsToTarget
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveAnimatedCoinsToTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* coin, UnityEngine_Vector3_o center, System_Nullable_int__o animatedCoinCount, System_Nullable_int__o maxAnimatedCoinCount, bool playAmountText, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveAnimatedCoinsToTarget
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveAnimatedCoinsToTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* coin,
   UnityEngine_Vector3_o center, System_Nullable_int__o animatedCoinCount, System_Nullable_int__o
   maxAnimatedCoinCount, bool playAmountText, System_Threading_CancellationToken_o
   cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveAnimatedCoinsToTarget_2be3980
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
               undefined8 param_9)

{
  undefined *puVar1;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  puVar1 = PTR_DAT_06082208;
                    /* try { // try from 02ce3990 to 02de3a5b has its CatchHandler @ 02ce2de0 */
  if ((bRam000000000646f0f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082208);
    bRam000000000646f0f9 = 1;
  }
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_d0 | 8,0);
  uStack_b8 = param_5;
  thunk_FUN_028d9024(&uStack_b8,param_5);
  uStack_b0 = CONCAT44(param_2,param_1);
  uStack_a4 = (undefined4)param_6;
  uStack_a0 = (undefined4)((ulong)param_6 >> 0x20);
  uStack_9c = (undefined4)param_7;
  uStack_98 = (undefined4)((ulong)param_7 >> 0x20);
  uStack_94 = CONCAT31(uStack_94._1_3_,param_8) & 0xffffff01;
  uStack_a8 = param_3;
  uStack_90 = param_9;
  thunk_FUN_028d9024(&uStack_90,0);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,0xffffffff);
                    /* try { // try from 02ce3a5c to 02de3a6b has its CatchHandler @ 02ce3a6c */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveAnimatedCoinsToTarget_d__16__MoveNext_2be3e5c
            (&uStack_d0);
                    /* catch() { ... } // from try @ 02ce3978 with catch @ 02ce3a6c
                       catch() { ... } // from try @ 02ce3a5c with catch @ 02ce3a6c */
                    /* try { // try from 02ce3a70 to 02de3a73 has its CatchHandler @ 02ce3a7c */
                    /* try { // try from 02ce3a74 to 02de3a7f has its CatchHandler @ 02ce2de0 */
  FUN_029d9c44((ulong)&uStack_d0 | 8,0);
                    /* catch() { ... } // from try @ 02ce3a70 with catch @ 02ce3a7c */
                    /* try { // try from 02ce3a8c to 02de3baf has its CatchHandler @ 02ce3a8c
                       catch() { ... } // from try @ 02ce3a8c with catch @ 02ce3a8c
                       catch() { ... } // from try @ 02ce4064 with catch @ 02ce3a8c
                       catch() { ... } // from try @ 02ce4194 with catch @ 02ce3a8c
                       catch() { ... } // from try @ 02ce4234 with catch @ 02ce3a8c
                       catch() { ... } // from try @ 02ce4318 with catch @ 02ce3a8c */
  return;
}

