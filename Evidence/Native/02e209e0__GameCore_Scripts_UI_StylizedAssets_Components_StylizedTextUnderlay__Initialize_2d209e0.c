/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextUnderlay$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextUnderlay__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextUnderlay_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextUnderlay$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextUnderlay__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextUnderlay_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextUnderlay__Initialize_2d209e0
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
                    /* try { // try from 02e209fc to 02f20a03 has its CatchHandler @ 02e20a34 */
  if ((bRam000000000646fbec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060776e8);
                    /* try { // try from 02e20a14 to 02f20a1f has its CatchHandler @ 02e20a30 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e20a20 to 02f20a5f has its CatchHandler @ 02e20708 */
    FUN_028c25b8(PTR_DAT_060800c8);
                    /* catch() { ... } // from try @ 02e20a14 with catch @ 02e20a30 */
    FUN_028c25b8(PTR_DAT_06089ff8);
                    /* catch() { ... } // from try @ 02e209fc with catch @ 02e20a34 */
                    /* catch() { ... } // from try @ 02e20774 with catch @ 02e20a38 */
    bRam000000000646fbec = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02e20798 with catch @ 02e20a3c */
  if (param_2 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02e207cc with catch @ 02e20a40 */
                    /* catch() { ... } // from try @ 02e208ac with catch @ 02e20a48 */
    lVar8 = *param_2;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089ff8 + 0x130);
                    /* try { // try from 02e20a60 to 02f20a77 has its CatchHandler @ 02e20b10 */
    if ((bVar1 <= *(byte *)(lVar8 + 0x130)) &&
       (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06089ff8)) {
                    /* catch() { ... } // from try @ 02e20a9c with catch @ 02e20b24 */
      plVar9 = *(long **)(param_1 + 0x38);
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = param_2[3];
                    /* try { // try from 02e20b40 to 02f20b57 has its CatchHandler @ 02e20c40 */
      if ((bRam000000000647db69 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar8,0);
        bRam000000000647db69 = 1;
      }
      lVar7 = plVar9[0x22];
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
      if ((uVar5 & 1) != 0) {
        lVar7 = plVar9[0x22];
        if ((lVar7 == 0) || (iVar3 = UnityEngine_Object__GetInstanceID_586c12c(lVar7,0), lVar8 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar4 = UnityEngine_Object__GetInstanceID_586c12c(lVar8,0);
        if (iVar3 == iVar4) {
          return;
        }
      }
      plVar9[0x22] = lVar8;
      thunk_FUN_028d9024(plVar9 + 0x22,lVar8);
      uVar18 = (**(code **)(*plVar9 + 0x7a8))(plVar9,*(undefined8 *)(*plVar9 + 0x7b0));
      *(undefined4 *)(plVar9 + 0xc3) = uVar18;
      *(undefined1 *)(plVar9 + 0x6e) = 1;
      (**(code **)(*plVar9 + 0x2f8))(plVar9,*(undefined8 *)(*plVar9 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0587e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x308))(plVar9,*(undefined8 *)(*plVar9 + 0x310));
      return;
    }
                    /* try { // try from 02e20a80 to 02f20a83 has its CatchHandler @ 02e20b0c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
    if (bVar1 <= *(byte *)(lVar8 + 0x130)) {
                    /* try { // try from 02e20a90 to 02f20a97 has its CatchHandler @ 02e20b04 */
                    /* try { // try from 02e20a9c to 02f20ad3 has its CatchHandler @ 02e20b24 */
      if (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060800c8) {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        plVar9 = *(long **)(param_1 + 0x38);
        if ((plVar9 != (long *)0x0) && (*plVar9 == *(long *)PTR_DAT_060776e8)) {
          fVar11 = *(float *)(param_2 + 3);
          fVar13 = *(float *)((long)param_2 + 0x1c);
          fVar15 = *(float *)(param_2 + 4);
          fVar17 = *(float *)((long)param_2 + 0x24);
          lVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                            (plVar9,0);
          puVar2 = PTR_DAT_0606fc98;
                    /* try { // try from 02e20b58 to 02f20c2f has its CatchHandler @ 02e20708 */
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          fVar12 = fVar13;
          fVar14 = fVar15;
          fVar16 = fVar17;
          if ((bRam000000000646dac0 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606fc98);
            FUN_028c25b8(PTR_DAT_06074fb0);
            bRam000000000646dac0 = 1;
          }
          lVar7 = UnityEngine_Component__GetComponent_object__3103db0(lVar8,*(undefined8 *)puVar2);
          puVar2 = PTR_DAT_06074fb0;
          if (lVar7 != 0) {
            fVar10 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar7,0);
            *(float *)(lVar8 + 0x20) = fVar11 * fVar10;
            *(float *)(lVar8 + 0x24) = fVar13 * fVar12;
            *(float *)(lVar8 + 0x28) = fVar15 * fVar14;
            *(float *)(lVar8 + 0x2c) = fVar17 * fVar16;
            plVar9 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                       (lVar8,*(undefined8 *)puVar2);
            if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar9 + 0x2d8))(plVar9,*(undefined8 *)(*plVar9 + 0x2e0));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar21 = (undefined4)param_2[3];
        uVar20 = *(undefined4 *)((long)param_2 + 0x1c);
        uVar19 = (undefined4)param_2[4];
        uVar18 = *(undefined4 *)((long)param_2 + 0x24);
                    /* try { // try from 02e20ad4 to 02f20aeb has its CatchHandler @ 02e20708 */
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_060711c8;
        if ((bRam000000000646fb51 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081d10,0);
          FUN_028c25b8(PTR_DAT_06081d18);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_0606f498);
          FUN_028c25b8(PTR_DAT_06075008);
          FUN_028c25b8(PTR_DAT_06075028);
          bRam000000000646fb51 = 1;
        }
        lVar8 = *(long *)puVar2;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x40);
        if (lVar8 != 0) {
          uVar5 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                            (uVar21,uVar20,uVar19,uVar18,lVar8,&stack0xffffffffffffffd8,
                             *(undefined8 *)PTR_DAT_06081d18);
          if ((uVar5 & 1) == 0) {
            if (plVar9 != (long *)0x0) {
              uVar6 = TMPro_TMP_Text__get_fontMaterial_577e394(plVar9,0);
              lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
              UnityEngine_Material___ctor_5844c1c(lVar8,uVar6,0);
              if (lVar8 != 0) {
                UnityEngine_Material__EnableKeyword_58458a4(lVar8,*(undefined8 *)PTR_DAT_06075008,0)
                ;
                UnityEngine_Material__SetColor_5844fa4
                          (uVar21,uVar20,uVar19,uVar18,lVar8,*(undefined8 *)PTR_DAT_06075028,0);
                lVar7 = *(long *)puVar2;
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar7 = *(long *)puVar2;
                }
                lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x40);
                if (lVar7 != 0) {
                  System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                            (uVar21,uVar20,uVar19,uVar18,lVar7,lVar8,*(undefined8 *)PTR_DAT_06081d10
                            );
                  goto LAB_02e11408;
                }
              }
            }
          }
          else if (plVar9 != (long *)0x0) {
            lVar8 = 0;
LAB_02e11408:
            TMPro_TMP_Text__set_fontMaterial_577e3a8(plVar9,lVar8,0);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* catch() { ... } // from try @ 02e20a60 with catch @ 02e20b10
                       catch() { ... } // from try @ 02e20aec with catch @ 02e20b10 */
                    /* try { // try from 02e20b18 to 02f20b1b has its CatchHandler @ 02e20c50 */
                    /* try { // try from 02e20b1c to 02f20b3f has its CatchHandler @ 02e20708 */
  return;
}

