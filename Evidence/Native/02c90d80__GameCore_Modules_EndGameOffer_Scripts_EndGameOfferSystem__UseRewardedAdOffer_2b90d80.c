/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseRewardedAdOffer
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseRewardedAdOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseRewardedAdOffer
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseRewardedAdOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseRewardedAdOffer_2b90d80
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060808b8;
  if ((bRam000000000646ee59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060808b8);
    bRam000000000646ee59 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseRewardedAdOffer_d__42__MoveNext_2b91efc
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

