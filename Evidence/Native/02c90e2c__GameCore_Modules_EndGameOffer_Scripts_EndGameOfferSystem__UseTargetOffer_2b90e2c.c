/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseTargetOffer
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseTargetOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t endGameOfferType, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* targetOffer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseTargetOffer
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseTargetOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t endGameOfferType,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* targetOffer, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseTargetOffer_2b90e2c
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060808c0;
  if ((bRam000000000646ee5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060808c0);
    bRam000000000646ee5a = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_2);
  uStack_60 = param_3;
  thunk_FUN_028d9024(&uStack_60,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseTargetOffer_d__43__MoveNext_2b92330
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

