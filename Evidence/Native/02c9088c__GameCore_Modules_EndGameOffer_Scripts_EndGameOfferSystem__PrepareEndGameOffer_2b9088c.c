/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$PrepareEndGameOffer
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__PrepareEndGameOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t gameFailReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$PrepareEndGameOffer
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__PrepareEndGameOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, int32_t gameFailReason,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__PrepareEndGameOffer_2b9088c
          (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06080870;
  if ((bRam000000000646ee53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080870);
    bRam000000000646ee53 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_48 = CONCAT44(uStack_48._4_4_,param_2);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EndGameOfferSystem__PrepareEndGameOffer_d__35__30e5c8c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

