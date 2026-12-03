/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseOffer
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$UseOffer
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t source, const
   MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseOffer_2b90cc4
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060808b0;
  if ((bRam000000000646ee58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060808b0);
    bRam000000000646ee58 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseOffer_d__41__MoveNext_2b91a8c
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

