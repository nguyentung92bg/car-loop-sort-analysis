/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$ScaleSplineToLength
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__ScaleSplineToLength (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, Dreamteck_Splines_SplineComputer_o* spline, float targetLength, bool isClosed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$ScaleSplineToLength
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__ScaleSplineToLength
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this,
   Dreamteck_Splines_SplineComputer_o* spline, float targetLength, bool isClosed, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__ScaleSplineToLength_2967fa4
               (float param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_70;
  
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a67fd4 to 02b68063 has its CatchHandler @ 02a67fd4
                       catch() { ... } // from try @ 02a67fd4 with catch @ 02a67fd4
                       catch() { ... } // from try @ 02a6812c with catch @ 02a67fd4
                       catch() { ... } // from try @ 02a6815c with catch @ 02a67fd4 */
  if ((bRam000000000646db9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075c58);
    bRam000000000646db9d = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(param_3,0,0);
  if ((uVar5 & 1) == 0) {
    if (param_3 == 0) {
LAB_02a68328:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a68328 to 02b6832f has its CatchHandler @ 02a683a4 */
      FUN_028c284c();
    }
    iVar4 = Dreamteck_Splines_SplineComputer__get_pointCount_2d91278(param_3,0);
    if (1 < iVar4) {
      Dreamteck_Splines_SplineComputer__set_sampleMode_2d91150(param_3,1,0);
      Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(param_3,0);
                    /* try { // try from 02a68064 to 02b6806b has its CatchHandler @ 02a68134 */
      fVar11 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                                (0,0x3ff0000000000000,param_3,0);
      if (_UNK_012b5e3c <= ABS(fVar11 - param_1)) {
        lVar6 = Dreamteck_Splines_SplineComputer__GetPoints_2d909b0(param_3,0,0);
        if (lVar6 == 0) goto LAB_02a68328;
                    /* try { // try from 02a68094 to 02b6809b has its CatchHandler @ 02a68130 */
        lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_06075c58,*(undefined4 *)(lVar6 + 0x18));
                    /* try { // try from 02a680b8 to 02b680bb has its CatchHandler @ 02a68144 */
        System_Array__Copy_4ed6bf8(lVar6,lVar7,*(undefined4 *)(lVar6 + 0x18),0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02a680dc to 02b680f3 has its CatchHandler @ 02a68140 */
          cRam000000000646d326 = '\x01';
        }
        fVar2 = _UNK_012b5efc;
        fVar11 = _UNK_012b5ef8;
        iVar4 = (int)*(ulong *)(lVar6 + 0x18);
        if ((param_4 & 1) == 0) {
          if (iVar4 == 0) {
LAB_02a68324:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* try { // try from 02a68158 to 02b6815b has its CatchHandler @ 02a68188 */
          uVar15 = *(undefined8 *)(lVar6 + 0x28);
                    /* try { // try from 02a6815c to 02b681a7 has its CatchHandler @ 02a67fd4 */
          fVar12 = *(float *)(lVar6 + 0x30);
        }
        else {
          uVar15 = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02a68104 to 02b68107 has its CatchHandler @ 02a6812c */
          fVar12 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
          if (0 < iVar4) {
            uVar5 = 0;
            pfVar10 = (float *)(lVar6 + 0x30);
            do {
              if ((*(ulong *)(lVar6 + 0x18) & 0xffffffff) <= uVar5) goto LAB_02a68324;
                    /* try { // try from 02a68124 to 02b68127 has its CatchHandler @ 02a6813c */
                    /* try { // try from 02a68128 to 02b6812b has its CatchHandler @ 02a68138 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68104 with catch @ 02a6812c
                       try { // try from 02a6812c to 02b68157 has its CatchHandler @ 02a67fd4 */
              uVar5 = uVar5 + 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68094 with catch @ 02a68130
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68064 with catch @ 02a68134
                        */
              uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20),
                                (float)uVar15 + (float)*(undefined8 *)(pfVar10 + -2));
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68128 with catch @ 02a68138
                        */
              fVar12 = fVar12 + *pfVar10;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68124 with catch @ 02a6813c
                        */
              pfVar10 = pfVar10 + 0x13;
            } while ((long)uVar5 < (long)iVar4);
          }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a680dc with catch @ 02a68140
                        */
          fVar17 = (float)iVar4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a680b8 with catch @ 02a68144
                        */
          uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) / fVar17,(float)uVar15 / fVar17);
          fVar12 = fVar12 / fVar17;
        }
        iVar4 = 0;
        fVar17 = 1.0;
        do {
                    /* catch() { ... } // from try @ 02a68158 with catch @ 02a68188 */
          fVar13 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                                    (0,0x3ff0000000000000,param_3,0);
          if (ABS(fVar13 - param_1) <= fVar2) break;
                    /* try { // try from 02a681a8 to 02b681b3 has its CatchHandler @ 02a681b4 */
          if (fVar13 <= fVar11) {
            fVar13 = fVar11;
          }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a681a8 with catch @ 02a681b4
                        */
          fVar17 = fVar17 * (param_1 / fVar13);
          if (0 < (int)*(ulong *)(lVar6 + 0x18)) {
            lVar8 = 0;
            uVar5 = 0;
            uVar9 = *(ulong *)(lVar6 + 0x18) & 0xffffffff;
            do {
              if (uVar9 <= uVar5) goto LAB_02a68324;
              lVar1 = lVar6 + lVar8;
              uVar19 = *(undefined8 *)(lVar1 + 0x48);
              uVar22 = *(undefined8 *)(lVar1 + 0x3c);
              uVar20 = *(undefined8 *)(lVar1 + 0x34);
              fVar13 = *(float *)(lVar1 + 0x30);
              uStack_70 = (undefined4)((ulong)*(undefined8 *)(lVar1 + 0x40) >> 0x20);
              if (lVar7 == 0) goto LAB_02a68328;
              if (*(uint *)(lVar7 + 0x18) <= uVar5) goto LAB_02a68324;
              uVar21 = *(undefined8 *)(lVar1 + 0x54);
              uVar23 = *(undefined8 *)(lVar1 + 0x5c);
              uVar24 = *(undefined8 *)(lVar1 + 100);
              fVar14 = (float)*(undefined8 *)(lVar1 + 0x28);
              fVar16 = (float)((ulong)*(undefined8 *)(lVar1 + 0x28) >> 0x20);
              fVar27 = (float)((ulong)uVar15 >> 0x20);
              fVar26 = (float)uVar15 + fVar17 * (fVar14 - (float)uVar15);
              fVar27 = fVar27 + fVar17 * (fVar16 - fVar27);
              fVar25 = fVar12 + fVar17 * (fVar13 - fVar12);
              uVar18 = *(undefined4 *)(lVar1 + 0x50);
              lVar1 = lVar7 + lVar8;
                    /* try { // try from 02a6826c to 02b682fb has its CatchHandler @ 02a6826c
                       catch() { ... } // from try @ 02a6826c with catch @ 02a6826c
                       catch() { ... } // from try @ 02a6839c with catch @ 02a6826c
                       catch() { ... } // from try @ 02a683cc with catch @ 02a6826c */
              *(ulong *)(lVar1 + 0x28) = CONCAT44(fVar27,fVar26);
              *(float *)(lVar1 + 0x30) = fVar25;
              *(ulong *)(lVar1 + 0x54) =
                   CONCAT44(fVar27 + fVar17 * ((float)((ulong)uVar21 >> 0x20) - fVar16),
                            fVar26 + fVar17 * ((float)uVar21 - fVar14));
              *(ulong *)(lVar1 + 0x5c) =
                   CONCAT44(fVar26 + fVar17 * ((float)((ulong)uVar23 >> 0x20) - fVar14),
                            fVar25 + fVar17 * ((float)uVar23 - fVar13));
              *(ulong *)(lVar1 + 100) =
                   CONCAT44(fVar25 + fVar17 * ((float)((ulong)uVar24 >> 0x20) - fVar13),
                            fVar27 + fVar17 * ((float)uVar24 - fVar16));
              uVar5 = uVar5 + 1;
              lVar8 = lVar8 + 0x4c;
              uStack_8c = (undefined4)uVar19;
              uStack_88 = (undefined4)((ulong)uVar19 >> 0x20);
              *(undefined4 *)(lVar1 + 0x4c) = uStack_88;
              *(ulong *)(lVar1 + 0x44) = CONCAT44(uStack_8c,uStack_70);
              *(undefined4 *)(lVar1 + 0x50) = uVar18;
              *(undefined8 *)(lVar1 + 0x3c) = uVar22;
              *(undefined8 *)(lVar1 + 0x34) = uVar20;
              uVar9 = (ulong)*(uint *)(lVar6 + 0x18);
            } while ((long)uVar5 < (long)(int)*(uint *)(lVar6 + 0x18));
          }
          Dreamteck_Splines_SplineComputer__SetPoints_2d90b8c(param_3,lVar7,0,0);
          Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(param_3,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xf);
                    /* try { // try from 02a682fc to 02b68303 has its CatchHandler @ 02a683a8 */
        Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(param_3,0);
      }
    }
  }
  return;
}

