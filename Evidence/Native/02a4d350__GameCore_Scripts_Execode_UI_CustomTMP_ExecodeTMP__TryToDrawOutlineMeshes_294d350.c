/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$TryToDrawOutlineMeshes
bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, bool setMaterial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$TryToDrawOutlineMeshes
   bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, bool setMaterial, const MethodInfo*
   method); */

uint _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes_294d350
               (long *param_1,ulong param_2)

{
  uint uVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  if ((bRam000000000646daad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f80);
    FUN_028c25b8(PTR_DAT_06074f88);
                    /* try { // try from 02a4d3a0 to 02b4d3fb has its CatchHandler @ 02a4e948 */
    FUN_028c25b8(PTR_DAT_06074f90);
    bRam000000000646daad = 1;
  }
  uVar6 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_DrawOutlines_294cb40(param_1);
  if ((uVar6 & 1) == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    lVar8 = *(long *)PTR_DAT_0606f198;
    plVar12 = *(long **)(lVar8 + 0xb8);
    lVar7 = plVar12[1];
    param_1[0xfa] = *plVar12;
    *(int *)(param_1 + 0xfb) = (int)lVar7;
    puVar11 = *(undefined8 **)(lVar8 + 0xb8);
    uVar9 = *puVar11;
    fVar15 = *(float *)(puVar11 + 1);
LAB_02a4d7d0:
    *(undefined8 *)((long)param_1 + 0x7dc) = uVar9;
    *(float *)((long)param_1 + 0x7e4) = fVar15;
    return uVar6 & 1;
  }
  lVar7 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(param_1);
  if ((lVar7 == 0) ||
     (lVar7 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__GetOutlines_294e1cc
                        (lVar7,param_1), lVar7 == 0)) goto LAB_02a4d808;
  uVar1 = *(uint *)(lVar7 + 0x18);
  if ((param_2 & 1) != 0) {
    lVar8 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
    if (lVar8 == 0) goto LAB_02a4d808;
    UnityEngine_CanvasRenderer__set_materialCount_5aaef84(lVar8,uVar1 + 1,0);
                    /* try { // try from 02a4d408 to 02b4d40f has its CatchHandler @ 02a4e90c */
    lVar8 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
                    /* try { // try from 02a4d428 to 02b4d467 has its CatchHandler @ 02a4eb54 */
    uVar9 = (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
    if (lVar8 == 0) goto LAB_02a4d808;
    UnityEngine_CanvasRenderer__SetMaterial_5aaf418(lVar8,uVar9,uVar1,0);
  }
  lVar8 = TMPro_TMP_Text__get_transform_577fddc(param_1,0);
  if (lVar8 != 0) {
    UnityEngine_Transform__get_localToWorldMatrix_587371c(&uStack_c0,lVar8,0);
    uStack_f8 = uStack_b8;
    uStack_100 = uStack_c0;
    uStack_e8 = uStack_a8;
    uStack_f0 = uStack_b0;
                    /* try { // try from 02a4d474 to 02b4d47b has its CatchHandler @ 02a4e908 */
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a0;
    uStack_c8 = uStack_88;
    uStack_d0 = uStack_90;
    lVar8 = TMPro_TMP_Text__get_transform_577fddc(param_1,0);
    if (lVar8 != 0) {
      UnityEngine_Transform__get_worldToLocalMatrix_5874648(&uStack_c0,lVar8,0);
                    /* try { // try from 02a4d494 to 02b4d4d3 has its CatchHandler @ 02a4eb50 */
      uStack_1b8 = uStack_b8;
      uStack_1c0 = uStack_c0;
      uStack_1a8 = uStack_a8;
      uStack_1b0 = uStack_b0;
      uStack_198 = uStack_98;
      uStack_1a0 = uStack_a0;
      uStack_188 = uStack_88;
      uStack_190 = uStack_90;
      uStack_178 = uStack_f8;
      uStack_180 = uStack_100;
      uStack_168 = uStack_e8;
      uStack_170 = uStack_f0;
      uStack_158 = uStack_d8;
      uStack_160 = uStack_e0;
      uStack_148 = uStack_c8;
      uStack_150 = uStack_d0;
      UnityEngine_Matrix4x4__op_Multiply_585a47c(&uStack_140,&uStack_180,&uStack_1c0,0);
      uStack_b8 = CONCAT44(fStack_134,fStack_138);
      uStack_b0 = CONCAT44(fStack_12c,fStack_130);
      uStack_c0 = uStack_140;
      uStack_a8 = uStack_128;
      uStack_98 = uStack_118;
      uStack_a0 = uStack_120;
      uStack_88 = uStack_108;
      uStack_90 = uStack_110;
      lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_06074f80,uVar1 + 1);
      puVar2 = PTR_DAT_06074f90;
      if ((int)uVar1 < 1) {
        if (lVar8 == 0) goto LAB_02a4d808;
      }
      else {
        uVar13 = 0;
        lVar14 = lVar8 + 0x20;
        do {
                    /* try { // try from 02a4d500 to 02b4d55b has its CatchHandler @ 02a4e944 */
          auVar16 = System_Collections_Generic_List_ValueTuple_object__object____get_Item_350f57c
                              (lVar7,uVar13 & 0xffffffff,*(undefined8 *)puVar2);
          if (lVar8 == 0) goto LAB_02a4d808;
          if (*(uint *)(lVar8 + 0x18) <= uVar13) goto LAB_02a4d804;
          UnityEngine_CombineInstance__set_mesh_584caac(lVar14,auVar16._0_8_,0);
          uStack_d8 = uStack_98;
          uStack_e0 = uStack_a0;
          uStack_c8 = uStack_88;
          uStack_d0 = uStack_90;
          uStack_f8 = uStack_b8;
          uStack_100 = uStack_c0;
          uStack_e8 = uStack_a8;
          uStack_f0 = uStack_b0;
          if (*(uint *)(lVar8 + 0x18) <= uVar13) goto LAB_02a4d804;
          uStack_1f8 = uStack_b8;
          uStack_200 = uStack_c0;
          uStack_1e8 = uStack_a8;
          uStack_1f0 = uStack_b0;
          uStack_1d8 = uStack_98;
          uStack_1e0 = uStack_a0;
          uStack_1c8 = uStack_88;
          uStack_1d0 = uStack_90;
          UnityEngine_CombineInstance__set_transform_584cb3c(lVar14,&uStack_200,0);
          if ((param_2 & 1) != 0) {
            lVar10 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
            if (lVar10 == 0) goto LAB_02a4d808;
                    /* try { // try from 02a4d588 to 02b4d5e3 has its CatchHandler @ 02a4e940 */
            UnityEngine_CanvasRenderer__SetMaterial_5aaf418
                      (lVar10,auVar16._8_8_,uVar13 & 0xffffffff,0);
          }
          uVar13 = uVar13 + 1;
          lVar14 = lVar14 + 0x68;
        } while (uVar1 != uVar13);
      }
                    /* try { // try from 02a4d610 to 02b4d66b has its CatchHandler @ 02a4e93c */
      uVar9 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        lVar7 = lVar8 + (long)(int)uVar1 * 0x68 + 0x20;
        UnityEngine_CombineInstance__set_mesh_584caac(lVar7,uVar9,0);
        uStack_d8 = uStack_98;
        uStack_e0 = uStack_a0;
        uStack_c8 = uStack_88;
        uStack_d0 = uStack_90;
        uStack_f8 = uStack_b8;
        uStack_100 = uStack_c0;
        uStack_e8 = uStack_a8;
        uStack_f0 = uStack_b0;
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          uStack_238 = uStack_b8;
          uStack_240 = uStack_c0;
          uStack_228 = uStack_a8;
          uStack_230 = uStack_b0;
          uStack_218 = uStack_98;
          uStack_220 = uStack_a0;
          uStack_208 = uStack_88;
          uStack_210 = uStack_90;
          UnityEngine_CombineInstance__set_transform_584cb3c(lVar7,&uStack_240,0);
          lVar7 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CombinedMesh_294c944
                            (param_1);
          if (lVar7 != 0) {
                    /* try { // try from 02a4d698 to 02b4d6f3 has its CatchHandler @ 02a4e938 */
            UnityEngine_Mesh__CombineMeshes_584b578(lVar7,lVar8,0,1,0);
            lVar7 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
            uVar9 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CombinedMesh_294c944
                              (param_1);
            if (lVar7 != 0) {
              UnityEngine_CanvasRenderer__SetMesh_5aaf58c(lVar7,uVar9,0);
              lVar7 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
              if ((lVar7 != 0) &&
                 (lVar7 = UnityEngine_CanvasRenderer__GetMesh_5aaf5d0(lVar7,0), lVar7 != 0)) {
                UnityEngine_Mesh__get_bounds_5848704(&uStack_140,lVar7,0);
                fVar5 = fStack_12c;
                fVar4 = fStack_130;
                fVar3 = fStack_134;
                fVar15 = fStack_138;
                uVar9 = uStack_140;
                lVar8 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
                    /* try { // try from 02a4d720 to 02b4d77b has its CatchHandler @ 02a4e934 */
                if (lVar8 != 0) {
                  UnityEngine_Mesh__get_bounds_5848704(&uStack_140,lVar8,0);
                  param_1[0xfa] =
                       CONCAT44(((float)((ulong)uVar9 >> 0x20) - fVar4) -
                                ((float)((ulong)uStack_140 >> 0x20) - fStack_130),
                                ((float)uVar9 - fVar3) - ((float)uStack_140 - fStack_134));
                  *(float *)(param_1 + 0xfb) = (fVar15 - fVar5) - (fStack_138 - fStack_12c);
                  UnityEngine_Mesh__get_bounds_5848704(&uStack_140,lVar7,0);
                  fVar5 = fStack_12c;
                  fVar4 = fStack_130;
                  fVar3 = fStack_134;
                  fVar15 = fStack_138;
                  uVar9 = uStack_140;
                  lVar7 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610))
                  ;
                  if (lVar7 != 0) {
                    /* try { // try from 02a4d7a8 to 02b4d803 has its CatchHandler @ 02a4e930 */
                    UnityEngine_Mesh__get_bounds_5848704(&uStack_140,lVar7,0);
                    uVar9 = CONCAT44(((float)((ulong)uVar9 >> 0x20) + fVar4) -
                                     ((float)((ulong)uStack_140 >> 0x20) + fStack_130),
                                     ((float)uVar9 + fVar3) - ((float)uStack_140 + fStack_134));
                    fVar15 = (fVar15 + fVar5) - (fStack_138 + fStack_12c);
                    goto LAB_02a4d7d0;
                  }
                }
              }
            }
          }
          goto LAB_02a4d808;
        }
      }
LAB_02a4d804:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02a4d808:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

