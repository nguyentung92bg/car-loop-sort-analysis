/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$SetDescriptionText
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SetDescriptionText (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$SetDescriptionText
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SetDescriptionText
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   System_String_o* description, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SetDescriptionText_2bcb3e0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((bRam000000000646f06f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060702a0);
    bRam000000000646f06f = 1;
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
                    /* try { // try from 02ccb434 to 02dcb463 has its CatchHandler @ 02ccb69c */
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0),
     puVar1 = PTR_DAT_060711c8, lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,(uVar2 ^ 1) & 1,0);
                    /* try { // try from 02ccb464 to 02dcb527 has its CatchHandler @ 02ccae6c */
  uVar5 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,param_2,0,0);
  if ((uVar2 & 1) != 0) {
    return lVar3;
  }
  uVar5 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                    (0x3f800000,0x3f800000,*(undefined8 *)(param_1 + 0x50),0);
  lVar3 = DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar5,1,0,0);
  uVar5 = *(undefined8 *)PTR_DAT_060702a0;
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 2;
    uVar4 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(2,0,uVar5);
    if ((uVar4 & 1) != 0) {
      fVar6 = -2.1474836e+09;
      if (*(float *)(lVar3 + 0xc0) != INFINITY) {
        fVar6 = (float)(int)*(float *)(lVar3 + 0xc0);
      }
      *(float *)(lVar3 + 0xc0) = fVar6;
    }
    *(undefined8 *)(lVar3 + 0xb8) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0xb8),0);
  }
  return lVar3;
}

