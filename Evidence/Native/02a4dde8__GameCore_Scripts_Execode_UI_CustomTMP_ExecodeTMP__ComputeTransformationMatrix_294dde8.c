/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ComputeTransformationMatrix
UnityEngine_Matrix4x4_o _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ComputeTransformationMatrix (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Vector3_o charMidBaselinePos, int32_t charIdx, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ComputeTransformationMatrix
   UnityEngine_Matrix4x4_o
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ComputeTransformationMatrix
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Vector3_o
   charMidBaselinePos, int32_t charIdx, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ComputeTransformationMatrix_294dde8
               (undefined8 *param_1,float param_2,long *param_3,uint param_4)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
                    /* try { // try from 02a4de00 to 02b4de23 has its CatchHandler @ 02a4e980 */
  if ((bRam000000000646daac & 1) == 0) {
                    /* try { // try from 02a4de28 to 02b4de47 has its CatchHandler @ 02a4e8f0 */
    FUN_028c25b8(PTR_DAT_06070ab8);
    bRam000000000646daac = 1;
  }
  uVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyModifiedScales_294cd24
                    (param_3);
  if ((uVar3 & 1) == 0) {
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
  }
  else {
    lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifiedScaleArray_294cc70
                      (param_3);
    lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifiedScaleArray_294cc70
                      (param_3);
    if (lVar5 == 0) goto LAB_02a4e184;
                    /* try { // try from 02a4de5c to 02b4de63 has its CatchHandler @ 02a4e88c */
    uVar1 = *(int *)(lVar5 + 0x18) - 1;
    if ((int)uVar1 <= (int)param_4) {
      param_4 = uVar1;
    }
    if (lVar4 == 0) goto LAB_02a4e184;
    if (*(uint *)(lVar4 + 0x18) <= param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* try { // try from 02a4dee8 to 02b4df27 has its CatchHandler @ 02a4e9b0 */
  lVar4 = (**(code **)(*param_3 + 0x608))(param_3,*(undefined8 *)(*param_3 + 0x610));
  if (lVar4 != 0) {
    UnityEngine_Mesh__get_bounds_5848704(&fStack_b0,lVar4,0);
    fVar7 = fStack_a4;
    fVar15 = fStack_b0;
    lVar4 = (**(code **)(*param_3 + 0x608))(param_3,*(undefined8 *)(*param_3 + 0x610));
    puVar2 = PTR_DAT_06070ab8;
    if (lVar4 != 0) {
      fVar15 = fVar15 - fVar7;
      UnityEngine_Mesh__get_bounds_5848704(&fStack_b0,lVar4,0);
      fVar14 = (fStack_b0 + fStack_a4) - fVar15;
                    /* try { // try from 02a4df64 to 02b4df8b has its CatchHandler @ 02a4e8f4 */
      fVar13 = (param_2 - fVar15) / (fVar14 + **(float **)(*(long *)puVar2 + 0xb8));
      fVar12 = fVar13 + _UNK_012b59e8;
      uVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve_294cea4(param_3);
      fVar8 = 0.0;
      fVar7 = 0.0;
      if ((uVar3 & 1) == 0) {
LAB_02a4dff8:
        if (cRam000000000646d45c == '\0') {
                    /* try { // try from 02a4e010 to 02b4e04f has its CatchHandler @ 02a4ea84 */
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        param_2 = (fVar15 + fVar14 * fVar12) - param_2;
        fVar8 = fVar8 - fVar7;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar15 = SQRT(param_2 * param_2 + fVar8 * fVar8 + 0.0);
                    /* try { // try from 02a4e064 to 02b4e097 has its CatchHandler @ 02a4e9a8 */
        if (fVar15 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
                    /* try { // try from 02a4e09c to 02b4e0a3 has its CatchHandler @ 02a4e8e4 */
          pfVar6 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar12 = *pfVar6;
          fVar13 = pfVar6[1];
          fVar15 = pfVar6[2];
        }
        else {
          fVar12 = param_2 / fVar15;
          fVar13 = fVar8 / fVar15;
          fVar15 = 0.0 / fVar15;
        }
                    /* try { // try from 02a4e0c4 to 02b4e103 has its CatchHandler @ 02a4ea80 */
        fVar12 = (float)acosf(fVar15 * 0.0 + fVar12 + fVar13 * 0.0);
        uVar11 = 0x43b40000;
        fVar15 = fVar12 * _UNK_012b5f50;
        if (fVar8 - param_2 * 0.0 <= 0.0) {
          fVar15 = 360.0 - fVar12 * _UNK_012b5f50;
        }
        uVar3 = (ulong)(uint)(fVar15 * _UNK_012b5bf8);
        uVar10 = 0;
        uVar9 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0,uVar3,0);
                    /* try { // try from 02a4e118 to 02b4e14b has its CatchHandler @ 02a4e9a4 */
        UnityEngine_Matrix4x4__TRS_5859478(&fStack_b0,0,fVar7,0,uVar9,uVar10,uVar3,uVar11,0);
                    /* try { // try from 02a4e150 to 02b4e157 has its CatchHandler @ 02a4e8e0 */
        param_1[5] = uStack_88;
        param_1[4] = uStack_90;
        param_1[7] = uStack_78;
        param_1[6] = uStack_80;
        param_1[1] = CONCAT44(fStack_a4,uStack_a8);
        *param_1 = CONCAT44(uStack_ac,fStack_b0);
        param_1[3] = uStack_98;
        param_1[2] = uStack_a0;
                    /* try { // try from 02a4e178 to 02b4e1b7 has its CatchHandler @ 02a4ea7c */
        return;
      }
      lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc
                        (param_3);
      if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
        fVar7 = (float)UnityEngine_AnimationCurve__Evaluate_582e968
                                 (fVar13,*(long *)(lVar4 + 0x20),0);
                    /* try { // try from 02a4dfb0 to 02b4dfe3 has its CatchHandler @ 02a4e9ac */
        lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc
                          (param_3);
        if (lVar4 != 0) {
          fVar13 = *(float *)(lVar4 + 0x28);
          lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc
                            (param_3);
          if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
            fVar8 = (float)UnityEngine_AnimationCurve__Evaluate_582e968
                                     (fVar12,*(long *)(lVar4 + 0x20),0);
            lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc
                              (param_3);
                    /* try { // try from 02a4dfe8 to 02b4dfef has its CatchHandler @ 02a4e8e8 */
            if (lVar4 != 0) {
              fVar7 = fVar7 * fVar13;
              fVar8 = fVar8 * *(float *)(lVar4 + 0x28);
              goto LAB_02a4dff8;
            }
          }
        }
      }
    }
  }
LAB_02a4e184:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

