/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$PlayClaimAnimations
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__PlayClaimAnimations (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$PlayClaimAnimations
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__PlayClaimAnimations
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__PlayClaimAnimations_2bd2c5c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06081fd0;
  if ((bRam000000000646f099 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081fd0);
    bRam000000000646f099 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_98 = param_1;
  thunk_FUN_028d9024(&uStack_98,param_1);
  uStack_a0 = param_2;
  thunk_FUN_028d9024(&uStack_a0,param_2);
  uStack_a8 = param_3;
  thunk_FUN_028d9024(&uStack_a8,param_3);
  uStack_88 = param_4;
  thunk_FUN_028d9024(&uStack_88,param_4);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__PlayClaimAnimations_d__73__MoveNext_2bd90fc
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

