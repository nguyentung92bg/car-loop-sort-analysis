/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$ResetAnchors
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__ResetAnchors (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$ResetAnchors
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__ResetAnchors
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__ResetAnchors_2be261c
               (long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fStack_18;
  float fStack_14;
  
  if (cRam000000000646d45d == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d45d = '\x01';
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    fVar2 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * 0.5;
    fVar3 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * 0.5;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(fVar3,fVar2,*(long *)(param_1 + 0x30),0);
    if (*(long *)(param_1 + 0x30) != 0) {
      UnityEngine_RectTransform__set_anchorMax_5872cf4(fVar3,fVar2,*(long *)(param_1 + 0x30),0);
      lVar1 = *(long *)(param_1 + 0x30);
      if (lVar1 != 0) {
        fStack_18 = fVar3;
        fStack_14 = fVar2;
        if (pcRam0000000006480d70 == (code *)0x0) {
          pcRam0000000006480d70 = (code *)FUN_028c257c(&UNK_0128d35a,0);
        }
        (*pcRam0000000006480d70)(lVar1,&fStack_18);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

