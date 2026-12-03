/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignVertically
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignVertically
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o*
   targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically_2d1d9d0
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],float param_4,
               long *param_5,long param_6,uint param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 extraout_d0;
  float fVar11;
  ulong uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
                    /* try { // try from 02e1d9d8 to 02f1d9e7 has its CatchHandler @ 02e1d9e8 */
                    /* catch() { ... } // from try @ 02e1d914 with catch @ 02e1d9e8
                       catch() { ... } // from try @ 02e1d9d8 with catch @ 02e1d9e8 */
                    /* try { // try from 02e1d9ec to 02f1d9ef has its CatchHandler @ 02e1d9f8 */
                    /* try { // try from 02e1d9f0 to 02f1d9fb has its CatchHandler @ 02e1d4f8 */
                    /* catch() { ... } // from try @ 02e1d8ec with catch @ 02e1d9f8
                       catch() { ... } // from try @ 02e1d9ec with catch @ 02e1d9f8 */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_90 = (ulong)param_7;
  alStack_70[0] = 0;
  plStack_88 = param_5;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,param_5);
  uStack_80 = param_8;
  uStack_78 = param_9;
  alStack_70[0] = param_6;
  thunk_FUN_028d9024(alStack_70,param_6);
  if (alStack_70[0] != 0) {
    uVar2 = UnityEngine_Transform__get_position_5873c08(alStack_70[0],0);
    uVar3 = uStack_90;
    if ((uint)uStack_90 == 0) {
      uVar3 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPosition_32_1_2d1e430
                        (uVar2,&uStack_90);
      uStack_90 = CONCAT44(uStack_90._4_4_,(int)uVar3);
    }
    uVar2 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetPinState_2d1ded8
                      (param_5,uVar3 & 0xffffffff);
    fVar5 = (float)_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPivot_32_2_2d1e4c8
                             (uVar2,&uStack_90);
    if (param_5[5] != 0) {
      UnityEngine_RectTransform__set_pivot_5873048(param_5[5],0);
      if ((param_5[5] != 0) &&
         (lVar4 = UnityEngine_Component__get_transform_58657bc(param_5[5],0), lVar4 != 0)) {
        UnityEngine_Transform__set_position_5873ca8(extraout_d0,param_2,0,lVar4,0);
        fVar7 = (float)param_2;
        if (alStack_70[0] != 0) {
          iVar1 = (uint)uStack_90;
          UnityEngine_RectTransform__get_rect_5872aac(alStack_70[0],0);
          if (alStack_70[0] != 0) {
            UnityEngine_Transform__get_localScale_58742e8(alStack_70[0],0);
            fVar6 = (float)_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPinOffset_32_0_2d1e584
                                     (param_5,&uStack_90);
            lVar4 = param_5[5];
            if (lVar4 != 0) {
              fVar6 = fVar6 + param_4 * fVar7 * 0.5;
              fVar11 = -fVar6;
              fVar7 = fVar11;
              if (iVar1 != 3) {
                fVar7 = fVar6;
              }
              fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80
                                       (fVar6,fVar11,lVar4,0);
              UnityEngine_RectTransform__set_anchoredPosition_5872e10
                        (fVar6 + 0.0,fVar7 + fVar11,lVar4,0);
              if (cRam000000000646d514 == '\0') {
                FUN_028c25b8(PTR_DAT_06070ab8);
                cRam000000000646d514 = '\x01';
              }
                    /* try { // try from 02e1db64 to 02f1dbd7 has its CatchHandler @ 02e1db64
                       catch() { ... } // from try @ 02e1db64 with catch @ 02e1db64
                       catch() { ... } // from try @ 02e1dd60 with catch @ 02e1db64
                       catch() { ... } // from try @ 02e1def8 with catch @ 02e1db64
                       catch() { ... } // from try @ 02e1df40 with catch @ 02e1db64
                       catch() { ... } // from try @ 02e1df7c with catch @ 02e1db64
                       catch() { ... } // from try @ 02e1e040 with catch @ 02e1db64 */
              fVar7 = ABS(fVar5);
              if (ABS(fVar5) <= 0.5) {
                fVar7 = 0.5;
              }
              fVar11 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
              fVar6 = fVar7 * _UNK_012b5d20;
              if (fVar7 * _UNK_012b5d20 <= fVar11) {
                fVar6 = fVar11;
              }
              if (fVar6 <= ABS(0.5 - fVar5)) {
                lVar4 = param_5[5];
                if (lVar4 == 0) goto LAB_02e1dcd0;
                fVar7 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar4,0);
                if (cRam000000000646d461 == '\0') {
                    /* try { // try from 02e1dbd8 to 02f1dbdf has its CatchHandler @ 02e1de38 */
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d461 = '\x01';
                }
                fVar11 = _UNK_012b5e98;
                    /* try { // try from 02e1dc10 to 02f1dc2f has its CatchHandler @ 02e1de40 */
                fVar8 = _UNK_012b5e98;
                if (((uint)uStack_90 & 0xfffffffe) != 4) {
                  fVar8 = 0.0;
                }
                fVar9 = 102.0;
                if (((uint)uStack_90 & 0xfffffffe) != 2) {
                  fVar9 = fVar8;
                }
                if (fVar5 <= 0.0) {
                  fVar9 = -fVar9;
                }
                UnityEngine_RectTransform__set_anchoredPosition_5872e10
                          (fVar7 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x28) *
                                   fVar9,
                           fVar6 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x2c) *
                                   fVar9,lVar4,0);
                    /* try { // try from 02e1dc4c to 02f1dc53 has its CatchHandler @ 02e1de34 */
                uVar3 = uStack_90 & 0xffffffff;
                if (((uint)uStack_90 & 0xfffffffe) != 4) {
                  fVar11 = 0.0;
                }
                fVar7 = 102.0;
                if (((uint)uStack_90 & 0xfffffffe) != 2) {
                  fVar7 = fVar11;
                }
                    /* try { // try from 02e1dc70 to 02f1dc77 has its CatchHandler @ 02e1de30 */
                uVar10 = 0x3f800000;
                fVar6 = -fVar7;
                if (fVar5 <= 0.0) {
                  uVar10 = 0;
                  fVar6 = fVar7;
                }
              }
              else {
                uVar3 = uStack_90 & 0xffffffff;
                uVar10 = 0x3f000000;
                fVar6 = 0.0;
              }
              _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__LocatePin_2d1e134
                        (uVar10,fVar6,param_5,uVar3);
                    /* try { // try from 02e1dc88 to 02f1dc93 has its CatchHandler @ 02e1de2c */
              (**(code **)(*param_5 + 0x228))
                        (0x3e800000,param_5,1,1,*(undefined8 *)(*param_5 + 0x230));
              param_5[0xb] = alStack_70[0];
              thunk_FUN_028d9024(param_5 + 0xb);
              return;
            }
          }
        }
      }
    }
  }
LAB_02e1dcd0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

