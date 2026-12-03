/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$Play
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Play (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, UnityEngine_Vector3_o localPosition, UnityEngine_Vector3_o rotation, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$Play
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Play
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item,
   UnityEngine_Vector3_o localPosition, UnityEngine_Vector3_o rotation,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Play_2be89a8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined *puVar1;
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
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  puVar1 = PTR_DAT_06082300;
  if ((bRam000000000646f116 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082300);
    bRam000000000646f116 = 1;
  }
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_f0 | 8,0);
  uStack_d8 = param_7;
  thunk_FUN_028d9024(&uStack_d8,param_7);
  uStack_c8 = param_8;
  thunk_FUN_028d9024(&uStack_c8,param_8);
  uStack_b0 = CONCAT44(param_3,param_2);
  uStack_c0 = CONCAT44(param_5,param_4);
  uStack_b8 = CONCAT44(param_1,param_6);
  uStack_d0 = param_9;
  thunk_FUN_028d9024(&uStack_d0,0);
  uStack_f0 = CONCAT44(uStack_f0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Play_d__19__MoveNext_2be9184
            (&uStack_f0);
  FUN_029d9c44((ulong)&uStack_f0 | 8,0);
  return;
}

