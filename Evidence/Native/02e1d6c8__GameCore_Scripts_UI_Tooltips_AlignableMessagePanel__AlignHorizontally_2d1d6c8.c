/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignHorizontally
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignHorizontally
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o*
   targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally_2d1d6c8
               (undefined1 param_1 [16],undefined8 param_2,long *param_3,long param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 extraout_d0;
  float fVar11;
  float fVar12;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  ulong uStack_78;
  
                    /* try { // try from 02e1d6f8 to 02f1d7f7 has its CatchHandler @ 02e1d4f8 */
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  plStack_98 = param_3;
  thunk_FUN_028d9024(&plStack_98,param_3);
  uStack_90 = param_6;
  uStack_88 = param_7;
  lStack_80 = param_4;
  thunk_FUN_028d9024(&lStack_80,param_4);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_5);
  if (lStack_80 != 0) {
    uVar2 = UnityEngine_Transform__get_position_5873c08(lStack_80,0);
    uVar4 = param_2;
    uVar3 = uStack_78;
    if ((uint)uStack_78 == 1) {
      uVar3 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPosition_31_1_2d1de40
                        (uVar2,&plStack_98);
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)uVar3);
    }
    fVar11 = (float)uVar4;
    uVar4 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetPinState_2d1ded8
                      (param_3,uVar3 & 0xffffffff);
    _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPivot_31_2_2d1e010
              (uVar4,&plStack_98);
    if (param_3[5] != 0) {
      UnityEngine_RectTransform__set_pivot_5873048(param_3[5],0);
      if ((param_3[5] != 0) &&
         (lVar5 = UnityEngine_Component__get_transform_58657bc(param_3[5],0), lVar5 != 0)) {
        fVar12 = 0.0;
        UnityEngine_Transform__set_position_5873ca8(extraout_d0,param_2,0,lVar5,0);
        if (lStack_80 != 0) {
          iVar1 = (uint)uStack_78;
          UnityEngine_RectTransform__get_rect_5872aac(lStack_80,0);
                    /* catch() { ... } // from try @ 02e1d624 with catch @ 02e1d7c8 */
          if (lStack_80 != 0) {
                    /* catch() { ... } // from try @ 02e1d60c with catch @ 02e1d7cc */
                    /* catch() { ... } // from try @ 02e1d5e8 with catch @ 02e1d7d0 */
                    /* catch() { ... } // from try @ 02e1d574 with catch @ 02e1d7d4 */
            fVar6 = (float)UnityEngine_Transform__get_localScale_58742e8(lStack_80,0);
                    /* catch() { ... } // from try @ 02e1d5ac with catch @ 02e1d7d8 */
                    /* catch() { ... } // from try @ 02e1d678 with catch @ 02e1d7e0 */
            fVar7 = (float)_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPinOffset_31_0_2d1e0d8
                                     (param_3);
            lVar5 = param_3[5];
            if (lVar5 != 0) {
                    /* try { // try from 02e1d7f8 to 02f1d80f has its CatchHandler @ 02e1d8e4 */
              fVar7 = fVar7 + fVar12 * fVar6 * 0.5;
              fVar6 = -fVar7;
              fVar12 = fVar6;
              if (iVar1 != 5) {
                fVar12 = fVar7;
              }
              fVar7 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
                    /* try { // try from 02e1d818 to 02f1d81b has its CatchHandler @ 02e1d8dc */
              UnityEngine_RectTransform__set_anchoredPosition_5872e10
                        (fVar12 + fVar7,fVar6 + 0.0,lVar5,0);
                    /* try { // try from 02e1d82c to 02f1d833 has its CatchHandler @ 02e1d8d4 */
              if (cRam000000000646d514 == '\0') {
                    /* try { // try from 02e1d838 to 02f1d88b has its CatchHandler @ 02e1d8f8 */
                FUN_028c25b8(PTR_DAT_06070ab8);
                cRam000000000646d514 = '\x01';
              }
              fVar12 = ABS(fVar11);
              if (ABS(fVar11) <= 0.5) {
                fVar12 = 0.5;
              }
              fVar7 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
              fVar6 = fVar12 * _UNK_012b5d20;
              if (fVar12 * _UNK_012b5d20 <= fVar7) {
                fVar6 = fVar7;
              }
                    /* try { // try from 02e1d88c to 02f1d8a7 has its CatchHandler @ 02e1d8e0 */
              if (fVar6 <= ABS(0.5 - fVar11)) {
                lVar5 = param_3[5];
                if (lVar5 == 0) goto LAB_02e1d9cc;
                    /* try { // try from 02e1d8a8 to 02f1d8bb has its CatchHandler @ 02e1d4f8 */
                fVar12 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
                    /* try { // try from 02e1d8bc to 02f1d8cb has its CatchHandler @ 02e1d8e4 */
                if (cRam000000000646d460 == '\0') {
                    /* try { // try from 02e1d8d0 to 02f1d8d3 has its CatchHandler @ 02e1d8d8 */
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* catch() { ... } // from try @ 02e1d82c with catch @ 02e1d8d4 */
                    /* catch() { ... } // from try @ 02e1d8d0 with catch @ 02e1d8d8 */
                  cRam000000000646d460 = '\x01';
                }
                    /* catch() { ... } // from try @ 02e1d818 with catch @ 02e1d8dc */
                fVar7 = _UNK_012b5e98;
                    /* catch() { ... } // from try @ 02e1d88c with catch @ 02e1d8e0 */
                    /* catch() { ... } // from try @ 02e1d7f8 with catch @ 02e1d8e4
                       catch() { ... } // from try @ 02e1d8bc with catch @ 02e1d8e4 */
                    /* try { // try from 02e1d8ec to 02f1d8ef has its CatchHandler @ 02e1d9f8 */
                    /* try { // try from 02e1d8f0 to 02f1d913 has its CatchHandler @ 02e1d4f8 */
                    /* catch() { ... } // from try @ 02e1d838 with catch @ 02e1d8f8 */
                fVar8 = _UNK_012b5e98;
                if (((uint)uStack_78 & 0xfffffffe) != 4) {
                  fVar8 = 0.0;
                }
                    /* try { // try from 02e1d914 to 02f1d92b has its CatchHandler @ 02e1d9e8 */
                fVar9 = 102.0;
                if (((uint)uStack_78 & 0xfffffffe) != 2) {
                  fVar9 = fVar8;
                }
                if (fVar11 <= 0.0) {
                  fVar9 = -fVar9;
                }
                    /* try { // try from 02e1d92c to 02f1d9d7 has its CatchHandler @ 02e1d4f8 */
                UnityEngine_RectTransform__set_anchoredPosition_5872e10
                          (fVar12 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x10) *
                                    fVar9,
                           fVar6 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x14) *
                                   fVar9,lVar5,0);
                uVar3 = uStack_78 & 0xffffffff;
                if (((uint)uStack_78 & 0xfffffffe) != 4) {
                  fVar7 = 0.0;
                }
                fVar12 = 102.0;
                if (((uint)uStack_78 & 0xfffffffe) != 2) {
                  fVar12 = fVar7;
                }
                uVar10 = 0x3f800000;
                fVar6 = -fVar12;
                if (fVar11 <= 0.0) {
                  uVar10 = 0;
                  fVar6 = fVar12;
                }
              }
              else {
                uVar3 = uStack_78 & 0xffffffff;
                uVar10 = 0x3f000000;
                fVar6 = 0.0;
              }
              _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__LocatePin_2d1e134
                        (uVar10,fVar6,param_3,uVar3);
              (**(code **)(*param_3 + 0x228))
                        (0x3e800000,param_3,1,1,*(undefined8 *)(*param_3 + 0x230));
              param_3[0xb] = lStack_80;
              thunk_FUN_028d9024(param_3 + 0xb);
              return;
            }
          }
        }
      }
    }
  }
LAB_02e1d9cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

