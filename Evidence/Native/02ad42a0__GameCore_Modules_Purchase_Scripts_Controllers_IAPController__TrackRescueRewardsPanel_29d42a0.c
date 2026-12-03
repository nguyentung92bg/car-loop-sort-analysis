/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TrackRescueRewardsPanel
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TrackRescueRewardsPanel (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TrackRescueRewardsPanel
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TrackRescueRewardsPanel
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* rewards, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TrackRescueRewardsPanel_29d42a0
          (undefined8 param_1,undefined8 param_2)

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
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06078378;
                    /* try { // try from 02ad42ac to 02bd42af has its CatchHandler @ 02ad42b0 */
                    /* catch() { ... } // from try @ 02ad42ac with catch @ 02ad42b0 */
                    /* try { // try from 02ad42c0 to 02bd42c7 has its CatchHandler @ 02ad46c8 */
  if ((bRam000000000646df90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078378);
    bRam000000000646df90 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_80 = param_1;
                    /* try { // try from 02ad430c to 02bd433b has its CatchHandler @ 02ad46e0 */
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_IAPController__TrackRescueRewardsPanel_d__133__30e6044
            ((ulong)&uStack_90 | 8,&uStack_90,*(undefined8 *)puVar1);
                    /* try { // try from 02ad4354 to 02bd4357 has its CatchHandler @ 02ad46bc */
                    /* try { // try from 02ad4358 to 02bd4363 has its CatchHandler @ 02ad46c4 */
  return 0;
}

