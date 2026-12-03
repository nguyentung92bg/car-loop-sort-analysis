/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$<SetTemplate>g__SetAmountText|25_0
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetAmountText_25_0 (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___c__DisplayClass25_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$<SetTemplate>g__SetAmountText|25_0
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetAmountText_25_0
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___c__DisplayClass25_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetAmountText_25_0_2be19c0
               (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  if ((bRam000000000646f0ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646f0ec = 1;
  }
  uStack_24 = 0;
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02ce1cb0;
  lVar1 = TMPro_TMP_Text__get_rectTransform_577fe7c(*(long *)(param_1 + 0x48),0);
  if ((((*(long *)(param_2 + 8) == 0) ||
       (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar2 == 0)) ||
      (lVar2 = TMPro_TMP_Text__get_rectTransform_577fe7c(lVar2,0), lVar2 == 0)) ||
     (UnityEngine_RectTransform__get_anchorMin_5872b48(lVar2,0), lVar1 == 0)) goto LAB_02ce1cb0;
  UnityEngine_RectTransform__set_anchorMin_5872bd8(lVar1,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02ce1cb0;
  lVar1 = TMPro_TMP_Text__get_rectTransform_577fe7c(*(long *)(param_1 + 0x48),0);
  if (((*(long *)(param_2 + 8) == 0) ||
      (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar2 == 0)) ||
     ((lVar2 = TMPro_TMP_Text__get_rectTransform_577fe7c(lVar2,0), lVar2 == 0 ||
      (UnityEngine_RectTransform__get_anchorMax_5872c64(lVar2,0), lVar1 == 0)))) goto LAB_02ce1cb0;
  UnityEngine_RectTransform__set_anchorMax_5872cf4(lVar1,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02ce1cb0;
  lVar1 = TMPro_TMP_Text__get_rectTransform_577fe7c(*(long *)(param_1 + 0x48),0);
  if (((*(long *)(param_2 + 8) == 0) ||
      (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar2 == 0)) ||
     ((lVar2 = TMPro_TMP_Text__get_rectTransform_577fe7c(lVar2,0), lVar2 == 0 ||
      (UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0), lVar1 == 0))))
  goto LAB_02ce1cb0;
  UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar1,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02ce1cb0;
  lVar1 = TMPro_TMP_Text__get_rectTransform_577fe7c(*(long *)(param_1 + 0x48),0);
  if ((((*(long *)(param_2 + 8) == 0) ||
       (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar2 == 0)) ||
      (lVar2 = TMPro_TMP_Text__get_rectTransform_577fe7c(lVar2,0), lVar2 == 0)) ||
     (UnityEngine_Transform__get_localScale_58742e8(lVar2,0), lVar1 == 0)) goto LAB_02ce1cb0;
  UnityEngine_Transform__set_localScale_5874388(lVar1,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02ce1cb0;
  lVar1 = TMPro_TMP_Text__get_rectTransform_577fe7c(*(long *)(param_1 + 0x48),0);
  if (((*(long *)(param_2 + 8) == 0) ||
      (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar2 == 0)) ||
     ((lVar2 = TMPro_TMP_Text__get_rectTransform_577fe7c(lVar2,0), lVar2 == 0 ||
      (UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar1 == 0)))) goto LAB_02ce1cb0;
  UnityEngine_RectTransform__set_sizeDelta_5872f2c(lVar1,0);
  if (((*(long *)(param_2 + 8) == 0) ||
      (lVar1 = *(long *)(*(long *)(param_2 + 8) + 0x30), lVar1 == 0)) ||
     (*(long *)(param_1 + 0x48) == 0)) goto LAB_02ce1cb0;
  TMPro_TMP_Text__set_fontSizeMax_577efd0
            (*(undefined4 *)(lVar1 + 0x254),*(long *)(param_1 + 0x48),0);
  if (((*(long *)(param_2 + 8) == 0) || (*(long *)(param_2 + 0x10) == 0)) ||
     (lVar1 = *(long *)(*(long *)(param_2 + 8) + 0x48), lVar1 == 0)) goto LAB_02ce1cb0;
  lVar1 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat__GetFormat_2be759c
                    (lVar1,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x10),0);
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02ce1cb0;
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)(param_1 + 0x28) + 0x18) < 2) {
    if (*(long *)(param_2 + 8) == 0) goto LAB_02ce1cb0;
    if (*(char *)(*(long *)(param_2 + 8) + 0x40) == '\0') {
      uVar4 = *(undefined8 *)PTR_DAT_0606e300;
      goto LAB_02ce1c64;
    }
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(lVar1,0);
  if ((uVar3 & 1) == 0) {
    if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ce1cb0;
    if (*(int *)(*(long *)(param_2 + 0x10) + 0x14) != 1) {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_02ce1cb0;
      uStack_24 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x18);
      uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (lVar1 == 0) goto LAB_02ce1cb0;
      uVar4 = System_String__Replace_4d39a40(lVar1,*(undefined8 *)PTR_DAT_06072560,uVar4,0);
      goto LAB_02ce1c64;
    }
  }
  if (*(long *)(param_1 + 0x28) == 0) {
LAB_02ce1cb0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                    (*(long *)(param_1 + 0x28),0);
LAB_02ce1c64:
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar4,0,0);
  return;
}

