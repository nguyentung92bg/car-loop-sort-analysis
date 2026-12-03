/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHoleFromWorldPoints
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromWorldPoints (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, System_Collections_Generic_IList_Vector3__o* worldPoints, float paddingPixels, bool isVerticalOnBoard, UnityEngine_Vector4_o* hole, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHoleFromWorldPoints
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromWorldPoints
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   System_Collections_Generic_IList_Vector3__o* worldPoints, float paddingPixels, bool
   isVerticalOnBoard, UnityEngine_Vector4_o* hole, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromWorldPoints_2a2799c
          (float param_1,undefined8 param_2,float param_3,long param_4,long *param_5,ulong param_6,
          float *param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_98;
  undefined8 uStack_58;
  
                    /* catch() { ... } // from try @ 02b2783c with catch @ 02b2799c */
                    /* catch() { ... } // from try @ 02b275f0 with catch @ 02b279a0 */
                    /* catch() { ... } // from try @ 02b276d4 with catch @ 02b279a4 */
                    /* catch() { ... } // from try @ 02b277a0 with catch @ 02b279a8
                       catch() { ... } // from try @ 02b27944 with catch @ 02b279a8
                       catch() { ... } // from try @ 02b2795c with catch @ 02b279a8 */
                    /* catch() { ... } // from try @ 02b277e4 with catch @ 02b279ac
                       catch() { ... } // from try @ 02b27950 with catch @ 02b279ac
                       catch() { ... } // from try @ 02b27968 with catch @ 02b279ac */
                    /* try { // try from 02b279c4 to 02c279db has its CatchHandler @ 02b27ac8 */
                    /* try { // try from 02b279dc to 02c27ab7 has its CatchHandler @ 02b27510 */
  if ((bRam000000000646e24c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a068);
    FUN_028c25b8(PTR_DAT_0607a070);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e24c = 1;
  }
  uStack_58 = 0;
  uStack_98 = 0;
  param_7[0] = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  puVar2 = PTR_DAT_0607a068;
  param_7[3] = 0.0;
  if (param_5 == (long *)0x0) {
LAB_02b27d60:
    uVar8 = 0;
  }
  else {
    lVar9 = *param_5;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607a068) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b27a74;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_5,*(long *)PTR_DAT_0607a068,0);
LAB_02b27a74:
    uVar8 = (*(code *)*puVar7)(param_5,puVar7[1]);
    puVar3 = PTR_DAT_0607a070;
    puVar1 = PTR_DAT_06070f10;
    if ((int)uVar8 != 0) {
      fVar17 = 3.4028235e+38;
      fVar18 = -3.4028235e+38;
      iVar6 = 0;
      bVar4 = false;
      fVar19 = fVar17;
      fVar20 = fVar18;
      do {
        lVar9 = *param_5;
                    /* try { // try from 02b27ab8 to 02c27ac7 has its CatchHandler @ 02b27ac8 */
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
                    /* catch() { ... } // from try @ 02b279c4 with catch @ 02b27ac8
                       catch() { ... } // from try @ 02b27ab8 with catch @ 02b27ac8 */
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
                    /* try { // try from 02b27acc to 02c27acf has its CatchHandler @ 02b27ad8 */
                    /* try { // try from 02b27ad0 to 02c27adb has its CatchHandler @ 02b27510 */
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02b27b00;
            }
                    /* catch() { ... } // from try @ 02b27acc with catch @ 02b27ad8 */
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
                    /* try { // try from 02b27ae8 to 02c27bf3 has its CatchHandler @ 02b27ae8
                       catch() { ... } // from try @ 02b27ae8 with catch @ 02b27ae8
                       catch() { ... } // from try @ 02b27fd4 with catch @ 02b27ae8
                       catch() { ... } // from try @ 02b280c0 with catch @ 02b27ae8
                       catch() { ... } // from try @ 02b28128 with catch @ 02b27ae8
                       catch() { ... } // from try @ 02b2820c with catch @ 02b27ae8 */
        puVar7 = (undefined8 *)FUN_028afe54(param_5,*(long *)puVar2,0);
LAB_02b27b00:
        iVar5 = (*(code *)*puVar7)(param_5,puVar7[1]);
        if (iVar5 <= iVar6) {
          if (bVar4) {
            if (cRam000000000646d45d == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d45d = '\x01';
            }
                    /* try { // try from 02b27bf4 to 02c27c0f has its CatchHandler @ 02b280f8 */
            fVar14 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * param_1;
            param_1 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * param_1;
                    /* try { // try from 02b27c14 to 02c27c1b has its CatchHandler @ 02b280e8 */
            fVar17 = fVar17 - fVar14;
            fVar19 = fVar19 - param_1;
                    /* try { // try from 02b27c1c to 02c27c27 has its CatchHandler @ 02b280d4 */
            fVar18 = fVar18 + fVar14;
            fVar20 = fVar20 + param_1;
            iVar6 = UnityEngine_Screen__get_width_583d7d4(0);
            fVar14 = (float)iVar6;
            if (fVar17 <= (float)iVar6) {
              fVar14 = fVar17;
            }
            fVar15 = 0.0;
            if (fVar17 < 0.0) {
              fVar14 = fVar15;
            }
            iVar6 = UnityEngine_Screen__get_height_583d7fc(0);
            fVar17 = (float)iVar6;
            if (fVar19 <= (float)iVar6) {
              fVar17 = fVar19;
            }
                    /* try { // try from 02b27c58 to 02c27c77 has its CatchHandler @ 02b280e4 */
            if (fVar19 < 0.0) {
              fVar17 = fVar15;
            }
            iVar6 = UnityEngine_Screen__get_width_583d7d4(0);
            fVar19 = (float)iVar6;
            if (fVar18 <= (float)iVar6) {
              fVar19 = fVar18;
            }
            if (fVar18 < 0.0) {
              fVar19 = fVar15;
            }
            iVar6 = UnityEngine_Screen__get_height_583d7fc(0);
            fVar18 = (float)iVar6;
            if (fVar20 <= (float)iVar6) {
              fVar18 = fVar20;
            }
            if (fVar20 < 0.0) {
              fVar18 = fVar15;
            }
            if (fVar19 <= fVar14) {
              return 0;
            }
                    /* try { // try from 02b27ca0 to 02c27d3f has its CatchHandler @ 02b280ec */
            if (fVar18 <= fVar17) {
              return 0;
            }
            uVar12 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryScreenToOverlayUV_2a27de4
                               (fVar14,fVar17,param_4,&uStack_58);
            if (((uVar12 & 1) != 0) &&
               (uVar12 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryScreenToOverlayUV_2a27de4
                                   (fVar19,fVar18,param_4,&uStack_98), (uVar12 & 1) != 0)) {
              fVar19 = (float)uStack_58;
              if ((float)uStack_98 <= (float)uStack_58) {
                fVar19 = (float)uStack_98;
              }
              if ((float)uStack_58 <= (float)uStack_98) {
                uStack_58._0_4_ = (float)uStack_98;
              }
              fVar20 = uStack_58._4_4_;
              if (uStack_98._4_4_ <= uStack_58._4_4_) {
                fVar20 = uStack_98._4_4_;
              }
              if (uStack_58._4_4_ <= uStack_98._4_4_) {
                uStack_58._4_4_ = uStack_98._4_4_;
              }
              fVar17 = (fVar19 + (float)uStack_58) * 0.5;
              fVar18 = (fVar20 + uStack_58._4_4_) * 0.5;
              bVar4 = fVar17 < 0.0;
              if (1.0 < fVar17) {
                fVar17 = 1.0;
              }
              if (bVar4) {
                fVar17 = 0.0;
              }
              fVar14 = fVar18;
              if (1.0 < fVar18) {
                fVar14 = 1.0;
              }
              fVar15 = *(float *)(param_4 + 0x3c);
              if (*(float *)(param_4 + 0x3c) <= _UNK_012b5e3c) {
                fVar15 = _UNK_012b5e3c;
              }
              if (fVar18 < 0.0) {
                fVar14 = 0.0;
              }
              fVar18 = *(float *)(param_4 + 0x40);
              if (*(float *)(param_4 + 0x40) <= _UNK_012b5e3c) {
                fVar18 = _UNK_012b5e3c;
              }
              if ((param_6 & 1) == 0) {
                fVar16 = *(float *)(param_4 + 0x4c);
                pfVar11 = (float *)(param_4 + 0x50);
              }
              else {
                fVar16 = *(float *)(param_4 + 0x44);
                pfVar11 = (float *)(param_4 + 0x48);
              }
              if (fVar16 <= _UNK_012b5e3c) {
                fVar16 = _UNK_012b5e3c;
              }
              fVar21 = *pfVar11;
              *param_7 = fVar17;
              param_7[1] = fVar14;
              fVar19 = ((float)uStack_58 - fVar19) * 0.5 * fVar15 * fVar16;
              fVar20 = (uStack_58._4_4_ - fVar20) * 0.5 * fVar18 * fVar21;
              if (fVar19 <= _UNK_012b59e8) {
                fVar19 = _UNK_012b59e8;
              }
              if (fVar20 <= _UNK_012b59e8) {
                fVar20 = _UNK_012b59e8;
              }
              fVar17 = (float)NEON_fminnm(fVar19,0x3f000000);
              fVar19 = (float)NEON_fminnm(fVar20,0x3f000000);
              param_7[2] = fVar17;
              param_7[3] = fVar19;
              return 1;
            }
          }
          goto LAB_02b27d60;
        }
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02b27de0:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar9 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                          (**(long **)(*(long *)puVar1 + 0xb8),0);
        lVar10 = *param_5;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02b27b7c;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_5,*(long *)puVar3,0);
LAB_02b27b7c:
        (*(code *)*puVar7)(param_5,iVar6,puVar7[1]);
        if (lVar9 == 0) goto LAB_02b27de0;
        fVar14 = (float)UnityEngine_Camera__WorldToScreenPoint_5832e4c(lVar9,0);
        if (0.0 < param_3) {
          if (fVar14 <= fVar17) {
            fVar17 = fVar14;
          }
          fVar15 = (float)param_2;
          if (fVar15 <= fVar19) {
            fVar19 = fVar15;
          }
          if (fVar18 <= fVar14) {
            fVar18 = fVar14;
          }
          if (fVar20 <= fVar15) {
            fVar20 = fVar15;
          }
          bVar4 = true;
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
                    /* try { // try from 02b27d68 to 02c27deb has its CatchHandler @ 02b280f4 */
  return uVar8;
}

