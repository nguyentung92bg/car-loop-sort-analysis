/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$OnReset
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__OnReset (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$OnReset
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__OnReset
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__OnReset_2be2570(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    if (lVar1 != 0) {
      lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar3 + 0xc),*(undefined4 *)(lVar3 + 0x10),
                 *(undefined4 *)(lVar3 + 0x14),lVar1,0);
      uVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar2,0,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x48),0,0);
      _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__DetachTrailParticle_2be23a8
                (param_1);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      if (*(long *)(param_1 + 0x30) != 0) {
        fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * 0.5;
        fVar5 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * 0.5;
        UnityEngine_RectTransform__set_anchorMin_5872bd8(fVar5,fVar4,*(long *)(param_1 + 0x30),0);
        if (*(long *)(param_1 + 0x30) != 0) {
          UnityEngine_RectTransform__set_anchorMax_5872cf4(fVar5,fVar4,*(long *)(param_1 + 0x30),0);
          lVar1 = *(long *)(param_1 + 0x30);
          if (lVar1 != 0) {
            if (pcRam0000000006480d70 == (code *)0x0) {
              pcRam0000000006480d70 = (code *)FUN_028c257c(&UNK_0128d35a,0);
            }
            (*pcRam0000000006480d70)(lVar1,&stack0xffffffffffffffe8);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

