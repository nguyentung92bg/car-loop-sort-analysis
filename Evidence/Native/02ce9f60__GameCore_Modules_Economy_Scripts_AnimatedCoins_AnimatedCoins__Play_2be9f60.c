/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$Play
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__Play (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, UnityEngine_Vector3_o center, System_Nullable_int__o animatedCoinCount, System_Nullable_int__o maxAnimatedCoinCount, bool playAmountText, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$Play
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__Play
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem,
   UnityEngine_Vector3_o center, System_Nullable_int__o animatedCoinCount, System_Nullable_int__o
   maxAnimatedCoinCount, bool playAmountText, System_Threading_CancellationToken_o
   cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__Play_2be9f60
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
               undefined8 param_9)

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
  undefined8 uStack_90;
  
  puVar1 = PTR_DAT_06082330;
                    /* try { // try from 02ce9fa4 to 02dea033 has its CatchHandler @ 02ce9fa4
                       catch() { ... } // from try @ 02ce9fa4 with catch @ 02ce9fa4
                       catch() { ... } // from try @ 02cea100 with catch @ 02ce9fa4
                       catch() { ... } // from try @ 02cea138 with catch @ 02ce9fa4 */
  if ((bRam000000000646f11c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082330);
    bRam000000000646f11c = 1;
  }
  uStack_90 = 0;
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
  uStack_e0 = param_4;
  thunk_FUN_028d9024(&uStack_e0,param_4);
  uStack_d0 = param_5;
  thunk_FUN_028d9024(&uStack_d0,param_5);
  uStack_c0 = CONCAT44(param_1,(undefined4)uStack_c0);
                    /* try { // try from 02cea034 to 02dea03b has its CatchHandler @ 02cea108 */
  uStack_b8 = CONCAT44(param_3,param_2);
  uStack_c0 = CONCAT71(uStack_c0._1_7_,param_8) & 0xffffffffffffff01;
  uStack_e8 = param_7;
  uStack_d8 = param_6;
  uStack_c8 = param_9;
  thunk_FUN_028d9024(&uStack_c8,0);
  uStack_100 = CONCAT44(uStack_100._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* try { // try from 02cea060 to 02dea067 has its CatchHandler @ 02cea104 */
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__Play_d__24__MoveNext_2beb074
            (&uStack_100);
  FUN_029d9c44((ulong)&uStack_100 | 8,0);
                    /* try { // try from 02cea084 to 02dea087 has its CatchHandler @ 02cea120 */
  return;
}

