/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$PlayAnimatedCoin
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__PlayAnimatedCoin (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, int32_t index, int32_t animatedCoins, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$PlayAnimatedCoin
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__PlayAnimatedCoin
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, int32_t index, int32_t
   animatedCoins, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
    */

void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__PlayAnimatedCoin_2bea0a0
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06082338;
                    /* try { // try from 02cea0a4 to 02dea0ab has its CatchHandler @ 02cea118 */
                    /* try { // try from 02cea0b8 to 02dea0bb has its CatchHandler @ 02cea114 */
  if ((bRam000000000646f11d & 1) == 0) {
                    /* try { // try from 02cea0dc to 02dea0e3 has its CatchHandler @ 02cea100 */
    FUN_028c25b8(PTR_DAT_06082338);
    bRam000000000646f11d = 1;
  }
                    /* try { // try from 02cea0f4 to 02dea0f7 has its CatchHandler @ 02cea11c */
                    /* try { // try from 02cea0f8 to 02dea0fb has its CatchHandler @ 02cea110 */
                    /* try { // try from 02cea0fc to 02dea0ff has its CatchHandler @ 02cea10c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0dc with catch @ 02cea100
                       try { // try from 02cea100 to 02dea133 has its CatchHandler @ 02ce9fa4 */
  uStack_50 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea060 with catch @ 02cea104
                        */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea034 with catch @ 02cea108
                        */
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0fc with catch @ 02cea10c
                        */
  uStack_98 = 0;
  uStack_a0 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0f8 with catch @ 02cea110
                        */
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0b8 with catch @ 02cea114
                        */
  uStack_88 = param_1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0a4 with catch @ 02cea118
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea0f4 with catch @ 02cea11c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cea084 with catch @ 02cea120
                        */
  thunk_FUN_028d9024(&uStack_88,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,param_3);
  uStack_78 = param_4;
                    /* try { // try from 02cea134 to 02dea137 has its CatchHandler @ 02cea164 */
                    /* try { // try from 02cea138 to 02dea183 has its CatchHandler @ 02ce9fa4 */
  thunk_FUN_028d9024(&uStack_78,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__PlayAnimatedCoin_d__25__MoveNext_2beb6e4
            (&uStack_a0);
                    /* catch() { ... } // from try @ 02cea134 with catch @ 02cea164 */
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

