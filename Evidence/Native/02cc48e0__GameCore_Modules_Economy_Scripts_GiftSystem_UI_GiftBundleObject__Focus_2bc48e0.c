/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$Focus
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__Focus (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this, UnityEngine_GameObject_o* reference, UnityEngine_Transform_o* currentObject, int32_t ease, float duration, System_Action_o* action, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$Focus
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__Focus
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this,
   UnityEngine_GameObject_o* reference, UnityEngine_Transform_o* currentObject, int32_t ease, float
   duration, System_Action_o* action, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__Focus_2bc48e0
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7)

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
  
  puVar1 = PTR_DAT_06081c20;
                    /* try { // try from 02cc4908 to 02dc49bf has its CatchHandler @ 02cc45e0 */
  if ((bRam000000000646f03a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081c20);
    bRam000000000646f03a = 1;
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
  uStack_88 = param_3;
  thunk_FUN_028d9024(&uStack_88,param_3);
  uStack_90 = param_4;
  thunk_FUN_028d9024(&uStack_90,param_4);
  uStack_78 = CONCAT44(param_5,param_1);
  uStack_80 = param_6;
  thunk_FUN_028d9024(&uStack_80,param_6);
  uStack_98 = param_7;
  thunk_FUN_028d9024(&uStack_98,0);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
                    /* try { // try from 02cc49c0 to 02dc49c7 has its CatchHandler @ 02cc4a14 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__Focus_d__13__MoveNext_2bc4e5c
            (&uStack_b0);
                    /* try { // try from 02cc49d8 to 02dc49e3 has its CatchHandler @ 02cc4a10 */
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
                    /* try { // try from 02cc49fc to 02dc49ff has its CatchHandler @ 02cc4a2c */
                    /* try { // try from 02cc4a00 to 02dc4a03 has its CatchHandler @ 02cc4a3c */
  return;
}

