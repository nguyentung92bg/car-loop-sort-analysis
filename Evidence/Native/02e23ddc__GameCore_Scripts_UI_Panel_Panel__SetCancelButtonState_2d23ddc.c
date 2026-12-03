/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$SetCancelButtonState
void _GameCore_Scripts_UI_Panel_Panel__SetCancelButtonState (_GameCore_Scripts_UI_Panel_Panel_o* __this, bool isActive, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$SetCancelButtonState
   void _GameCore_Scripts_UI_Panel_Panel__SetCancelButtonState (_GameCore_Scripts_UI_Panel_Panel_o*
   __this, bool isActive, bool isInteractable, const MethodInfo* method); */

ulong _GameCore_Scripts_UI_Panel_Panel__SetCancelButtonState_2d23ddc
                (long param_1,ulong param_2,uint param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fc0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646fc0f = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x30) != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x30),param_3 & 1,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        if ((param_2 & 1) == 0) {
          lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x30),0);
                    /* try { // try from 02e23ee8 to 02f23eeb has its CatchHandler @ 02e241ac */
          if (cRam000000000646d32b == '\0') {
                    /* try { // try from 02e23eec to 02f23eef has its CatchHandler @ 02e241a0 */
            FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* try { // try from 02e23ef8 to 02f23efb has its CatchHandler @ 02e24198 */
            cRam000000000646d32b = '\x01';
          }
          if (lVar3 != 0) {
                    /* try { // try from 02e23f18 to 02f23f1b has its CatchHandler @ 02e24190 */
                    /* try { // try from 02e23f20 to 02f23f2b has its CatchHandler @ 02e24194 */
            UnityEngine_Transform__set_localScale_5874388
                      (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                       (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],0,lVar3,0);
            if ((*(long *)(param_1 + 0x30) != 0) &&
               (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
               lVar3 != 0)) {
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam00000000064806b0)(lVar3,0);
              return uVar2;
            }
          }
        }
        else {
          lVar3 = UnityEngine_Component__get_gameObject_58657f8();
          if (lVar3 != 0) {
                    /* try { // try from 02e23e7c to 02f23ee7 has its CatchHandler @ 02e23e7c
                       catch() { ... } // from try @ 02e23e7c with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e240a4 with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e24188 with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e241e8 with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e242dc with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e242fc with catch @ 02e23e7c
                       catch() { ... } // from try @ 02e243ec with catch @ 02e23e7c */
            UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
            if (*(long *)(param_1 + 0x30) != 0) {
              uVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x30),0);
              uVar2 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x3f800000,0x3e800000,uVar5,0)
              ;
              uVar5 = *(undefined8 *)PTR_DAT_06071670;
              if ((uVar2 != 0) && (*(char *)(uVar2 + 0xe8) != '\0')) {
                *(undefined4 *)(uVar2 + 0xb4) = 0x1b;
                uVar4 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar5);
                if ((uVar4 & 1) != 0) {
                  fVar6 = -2.1474836e+09;
                  if (*(float *)(uVar2 + 0xc0) != INFINITY) {
                    fVar6 = (float)(int)*(float *)(uVar2 + 0xc0);
                  }
                  *(float *)(uVar2 + 0xc0) = fVar6;
                }
                *(undefined8 *)(uVar2 + 0xb8) = 0;
                thunk_FUN_028d9024((undefined8 *)(uVar2 + 0xb8),0);
              }
              return uVar2;
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return uVar2;
}

