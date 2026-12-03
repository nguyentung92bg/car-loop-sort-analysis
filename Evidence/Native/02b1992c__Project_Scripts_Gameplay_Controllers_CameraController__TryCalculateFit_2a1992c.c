/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryCalculateFit
bool _Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, System_ValueTuple_float__float__float__float__o bounds, UnityEngine_Vector3_o* targetPos, float* targetOrthoSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryCalculateFit
   bool _Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this,
   System_ValueTuple_float__float__float__float__o bounds, UnityEngine_Vector3_o* targetPos, float*
   targetOrthoSize, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit_2a1992c
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
          undefined8 *param_6,float *param_7)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined8 uStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  
  uVar25 = param_2;
  uVar19 = param_3;
  if ((bRam000000000646e1ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079be8);
    FUN_028c25b8(PTR_DAT_0606ff50);
    bRam000000000646e1ea = 1;
  }
  fVar22 = (float)uVar19;
  uVar13 = (undefined4)uVar25;
  uStack_8c = 0;
  uStack_c0 = 0;
  uStack_94 = 0;
  fStack_9c = 0.0;
  fStack_98 = 0.0;
  fStack_a4 = 0.0;
  fStack_a0 = 0.0;
  uStack_ac = 0;
                    /* try { // try from 02b199b4 to 02c19a3b has its CatchHandler @ 02b19b1c */
  lVar7 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (lVar7 != 0) {
    uVar11 = UnityEngine_Transform__get_position_5873c08(lVar7,0);
    *(undefined4 *)param_6 = uVar11;
    *(undefined4 *)((long)param_6 + 4) = uVar13;
    *(float *)(param_6 + 1) = fVar22;
    if (*(long *)(param_5 + 0x20) != 0) {
      fVar12 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(*(long *)(param_5 + 0x20),0);
      fVar17 = (float)param_2 - (float)param_1;
      *param_7 = fVar12;
      if ((fVar17 <= 0.0) || ((float)param_4 - (float)param_3 <= 0.0)) {
        return 0;
      }
      lVar7 = UnityEngine_Component__get_transform_58657bc(param_5,0);
      if (lVar7 != 0) {
        fStack_b8 = (float)UnityEngine_Transform__get_position_5873c08(lVar7,0);
        fStack_b4 = fVar17;
        fStack_b0 = fVar22;
        lVar7 = UnityEngine_Component__get_transform_58657bc(param_5,0);
        if (lVar7 != 0) {
          uVar13 = UnityEngine_Transform__get_right_5873fe0(lVar7,0);
          uStack_ac = CONCAT44(fVar17,uVar13);
          fStack_a4 = fVar22;
                    /* try { // try from 02b19a40 to 02c19a47 has its CatchHandler @ 02b19b24 */
          lVar7 = UnityEngine_Component__get_transform_58657bc(param_5,0);
          if (lVar7 != 0) {
            fStack_a0 = (float)UnityEngine_Transform__get_up_587405c(lVar7,0);
                    /* try { // try from 02b19a5c to 02c19a5f has its CatchHandler @ 02b19b20 */
                    /* try { // try from 02b19a60 to 02c19a9f has its CatchHandler @ 02b1978c */
            uStack_8c = _UNK_012b4758;
            uStack_94 = _UNK_012b4750;
            fStack_9c = fVar17;
            fStack_98 = fVar22;
            lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606ff50,2);
            if (lVar7 != 0) {
              uVar8 = (uint)*(ulong *)(lVar7 + 0x18);
              if (uVar8 < 2) {
LAB_02b19dd4:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined4 *)(lVar7 + 0x24) = *(undefined4 *)(param_5 + 0x74);
              puVar1 = PTR_DAT_06079be8;
              if (0 < (int)uVar8) {
                    /* try { // try from 02b19aa0 to 02c19aab has its CatchHandler @ 02b19b14 */
                uVar10 = 0;
                uVar9 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
                do {
                  if (uVar9 <= uVar10) goto LAB_02b19dd4;
                  uVar13 = *(undefined4 *)(lVar7 + 0x20 + uVar10 * 4);
                    /* try { // try from 02b19ac0 to 02c19ac7 has its CatchHandler @ 02b19af8 */
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                    /* try { // try from 02b19ad8 to 02c19ae3 has its CatchHandler @ 02b19af4 */
                  _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0_2a19e40
                            (param_1,uVar13,param_3,&fStack_b8);
                    /* try { // try from 02b19ae8 to 02c19aeb has its CatchHandler @ 02b19b18 */
                    /* try { // try from 02b19aec to 02c19aef has its CatchHandler @ 02b19b24 */
                    /* try { // try from 02b19af0 to 02c19af3 has its CatchHandler @ 02b19b20 */
                  _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0_2a19e40
                            (param_1,uVar13,param_4,&fStack_b8);
                    /* catch() { ... } // from try @ 02b19ad8 with catch @ 02b19af4
                       try { // try from 02b19af4 to 02c19b3b has its CatchHandler @ 02b1978c */
                    /* catch() { ... } // from try @ 02b19ac0 with catch @ 02b19af8 */
                    /* catch() { ... } // from try @ 02b198a0 with catch @ 02b19afc */
                    /* catch() { ... } // from try @ 02b198bc with catch @ 02b19b00 */
                    /* catch() { ... } // from try @ 02b19834 with catch @ 02b19b04 */
                  _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0_2a19e40
                            (param_2,uVar13,param_3,&fStack_b8);
                    /* catch() { ... } // from try @ 02b19874 with catch @ 02b19b08 */
                    /* catch() { ... } // from try @ 02b198dc with catch @ 02b19b0c */
                    /* catch() { ... } // from try @ 02b198c0 with catch @ 02b19b10 */
                    /* catch() { ... } // from try @ 02b198fc with catch @ 02b19b14
                       catch() { ... } // from try @ 02b19aa0 with catch @ 02b19b14 */
                    /* catch() { ... } // from try @ 02b19ae8 with catch @ 02b19b18 */
                  _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0_2a19e40
                            (param_2,uVar13,param_4,&fStack_b8);
                    /* catch() { ... } // from try @ 02b19854 with catch @ 02b19b1c
                       catch() { ... } // from try @ 02b199b4 with catch @ 02b19b1c */
                  uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
                    /* catch() { ... } // from try @ 02b19a5c with catch @ 02b19b20
                       catch() { ... } // from try @ 02b19af0 with catch @ 02b19b20 */
                  uVar10 = uVar10 + 1;
                    /* catch() { ... } // from try @ 02b19a40 with catch @ 02b19b24
                       catch() { ... } // from try @ 02b19aec with catch @ 02b19b24 */
                } while ((long)uVar10 < (long)(int)*(uint *)(lVar7 + 0x18));
              }
              _Project_Scripts_Gameplay_Controllers_CameraController__GetUsableViewportRangeY_2a19ebc
                        (param_5,(long)&uStack_c0 + 4,&uStack_c0);
                    /* try { // try from 02b19b3c to 02c19b53 has its CatchHandler @ 02b19b9c */
              if (*(long *)(param_5 + 0x20) != 0) {
                fVar22 = (float)uStack_c0;
                fVar12 = uStack_c0._4_4_;
                fVar5 = (float)uStack_8c;
                fVar6 = uStack_8c._4_4_;
                fVar14 = *(float *)(param_5 + 0x70);
                    /* try { // try from 02b19b54 to 02c19b8b has its CatchHandler @ 02b1978c */
                fVar17 = (float)uStack_94;
                fVar4 = uStack_94._4_4_;
                fVar20 = uStack_8c._4_4_ - (float)uStack_8c;
                fVar21 = (float)uStack_c0 - uStack_c0._4_4_;
                if ((float)uStack_c0 - uStack_c0._4_4_ <= _UNK_012b5bac) {
                  fVar21 = _UNK_012b5bac;
                }
                fVar15 = (float)UnityEngine_Camera__get_aspect_5831e0c(*(long *)(param_5 + 0x20),0);
                fVar3 = fStack_98;
                fVar2 = fStack_9c;
                fVar18 = fStack_a0;
                    /* try { // try from 02b19b8c to 02c19b9b has its CatchHandler @ 02b19b9c */
                fVar21 = (fVar14 + fVar20 * 0.5) / fVar21;
                fVar14 = ((fVar4 - fVar17) * 0.5) / fVar15 + 5.0;
                    /* catch() { ... } // from try @ 02b19b3c with catch @ 02b19b9c
                       catch() { ... } // from try @ 02b19b8c with catch @ 02b19b9c */
                    /* try { // try from 02b19ba0 to 02c19ba3 has its CatchHandler @ 02b19bac */
                if (fVar14 <= fVar21) {
                  fVar14 = fVar21;
                }
                    /* try { // try from 02b19ba4 to 02c19baf has its CatchHandler @ 02b1978c */
                *param_7 = fVar14;
                    /* catch() { ... } // from try @ 02b19ba0 with catch @ 02b19bac */
                if (cRam000000000646d328 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d328 = '\x01';
                }
                puVar1 = PTR_DAT_0606f198;
                uVar25 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
                fVar21 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x20);
                if (cRam000000000646dc80 == '\0') {
                  FUN_028c25b8(PTR_DAT_06070ab8);
                  cRam000000000646dc80 = '\x01';
                }
                fVar24 = (float)uVar25;
                fVar26 = (float)((ulong)uVar25 >> 0x20);
                fVar16 = fVar21 * fVar21 + fVar24 * fVar24 + fVar26 * fVar26;
                fVar20 = fVar3;
                fVar15 = fVar18;
                fVar23 = fVar2;
                if (**(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) <= fVar16) {
                  fVar20 = fVar3 * fVar21 + fVar18 * fVar24 + fVar2 * fVar26;
                  fVar15 = fVar18 - (fVar24 * fVar20) / fVar16;
                  fVar23 = fVar2 - (fVar26 * fVar20) / fVar16;
                  fVar20 = fVar3 - (fVar21 * fVar20) / fVar16;
                }
                if (cRam000000000646d45c == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f378);
                  cRam000000000646d45c = '\x01';
                }
                if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                fVar21 = SQRT(fVar20 * fVar20 + fVar15 * fVar15 + fVar23 * fVar23);
                if (fVar21 <= _UNK_012b5c78) {
                  if (cRam000000000646d326 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d326 = '\x01';
                  }
                  uVar25 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
                  fVar20 = *(float *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
                }
                else {
                  uVar25 = CONCAT44(fVar23 / fVar21,fVar15 / fVar21);
                  fVar20 = fVar20 / fVar21;
                }
                fVar21 = (float)((ulong)uVar25 >> 0x20);
                fVar18 = fVar20 * fVar3 + (float)uVar25 * fVar18 + fVar21 * fVar2;
                if (_UNK_012b59e8 <= fVar18) {
                  fVar17 = (fVar17 + fVar4) * 0.5;
                  fVar22 = (fVar22 + fVar12) * 0.5 + -0.5;
                  fVar18 = ((fVar5 + fVar6) * 0.5 - (fVar22 + fVar22) * fVar14) / fVar18;
                  *param_6 = CONCAT44(fVar21 * fVar18 +
                                      fStack_b4 + (float)((ulong)uStack_ac >> 0x20) * fVar17,
                                      (float)uVar25 * fVar18 + fStack_b8 + (float)uStack_ac * fVar17
                                     );
                  *(float *)(param_6 + 1) = fVar20 * fVar18 + fStack_b0 + fVar17 * fStack_a4;
                  return 1;
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

