/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$ExpandBoundsWithExtraHolders
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__ExpandBoundsWithExtraHolders (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, float* minX, float* maxX, float* minZ, float* maxZ, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a73984) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$ExpandBoundsWithExtraHolders
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__ExpandBoundsWithExtraHolders
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, float* minX, float* maxX,
   float* minZ, float* maxZ, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__ExpandBoundsWithExtraHolders_29733fc
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,float *param_5,float *param_6,float *param_7,float *param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  float *pfVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uStack_94;
  undefined8 uStack_88;
  
  puVar1 = PTR_DAT_06075f00;
  if ((bRam000000000646dc03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075f00);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075f08);
    FUN_028c25b8(PTR_DAT_06075f10);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc03 = 1;
  }
  uStack_88 = 0;
  plVar5 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                             (param_4,0,*(undefined8 *)puVar1);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar5;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06075f08) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02a7353c;
      }
      uVar11 = uVar11 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar11 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06075f08,0);
LAB_02a7353c:
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar4 = PTR_DAT_06075f10;
  puVar3 = PTR_DAT_0606ff50;
  puVar2 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar9 = *plVar5;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          uVar17 = param_3;
          goto LAB_02a735bc;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
    uVar17 = param_3;
LAB_02a735bc:
    uVar11 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar11 & 1) == 0) {
      if (plVar5 == (long *)0x0) {
        return;
      }
      lVar9 = *plVar5;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 == 0) goto LAB_02a738dc;
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      break;
    }
    lVar9 = *plVar5;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a73618;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar4,0);
LAB_02a73618:
    lVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = UnityEngine_Object__op_Equality_58695f4(lVar9,0,0);
    param_3 = uVar17;
    if ((uVar11 & 1) == 0) {
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_94 = *(undefined4 *)(lVar9 + 0x50);
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_94);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                         (uVar7,1,*(undefined8 *)PTR_DAT_060718a8);
      param_3 = uVar17;
      if ((uVar11 & 1) == 0) {
        _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderBoundsSize_2973aa0
                  (lVar9,(long)&uStack_88 + 4,&uStack_88);
        lVar9 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        fVar14 = (float)UnityEngine_Transform__get_position_5873c08(lVar9,0);
        fVar18 = (float)uStack_88;
        fVar16 = uStack_88._4_4_;
        param_3 = uVar17;
        lVar9 = FUN_028c269c(*(undefined8 *)puVar3,3);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a73954 to 02b7395b has its CatchHandler @ 02a7395c */
          FUN_028c284c();
        }
        uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
        if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a73940 to 02b73947 has its CatchHandler @ 02a7395c */
          FUN_028c2854();
        }
        fVar15 = *param_5;
        *(float *)(lVar9 + 0x20) = fVar15;
        if (uVar8 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar19 = fVar14 + fVar16;
        *(float *)(lVar9 + 0x24) = fVar19;
        if (uVar8 < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar14 = fVar14 - fVar16;
        *(float *)(lVar9 + 0x28) = fVar14;
        if (1 < (int)uVar8) {
          fVar16 = fVar19;
          if (fVar15 <= fVar19) {
            fVar16 = fVar15;
          }
          fVar15 = fVar16;
          lVar10 = (*(ulong *)(lVar9 + 0x18) & 0xffffffff) - 2;
          if (lVar10 != 0) {
            pfVar12 = (float *)(lVar9 + 0x28);
            fVar16 = fVar15;
            do {
              fVar15 = *pfVar12;
              if (fVar16 <= *pfVar12) {
                fVar15 = fVar16;
              }
              lVar10 = lVar10 + -1;
              pfVar12 = pfVar12 + 1;
              fVar16 = fVar15;
            } while (lVar10 != 0);
          }
        }
        *param_5 = fVar15;
        lVar9 = FUN_028c269c(*(undefined8 *)puVar3,3);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
        if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar16 = *param_6;
        *(float *)(lVar9 + 0x20) = fVar16;
        if (uVar8 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(float *)(lVar9 + 0x24) = fVar19;
        if (uVar8 < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(float *)(lVar9 + 0x28) = fVar14;
        if (1 < (int)uVar8) {
          if (fVar19 <= fVar16) {
            fVar19 = fVar16;
          }
          fVar16 = fVar19;
          lVar10 = (*(ulong *)(lVar9 + 0x18) & 0xffffffff) - 2;
          if (lVar10 != 0) {
            pfVar12 = (float *)(lVar9 + 0x28);
            fVar14 = fVar16;
            do {
              fVar16 = *pfVar12;
              if (*pfVar12 <= fVar14) {
                fVar16 = fVar14;
              }
              lVar10 = lVar10 + -1;
              pfVar12 = pfVar12 + 1;
              fVar14 = fVar16;
            } while (lVar10 != 0);
          }
        }
        *param_6 = fVar16;
        lVar9 = FUN_028c269c(*(undefined8 *)puVar3,3);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a73948 to 02b73953 has its CatchHandler @ 02a73834 */
          FUN_028c284c();
        }
        uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
        if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar16 = *param_7;
        *(float *)(lVar9 + 0x20) = fVar16;
        if (uVar8 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar14 = (float)uVar17 + fVar18;
        *(float *)(lVar9 + 0x24) = fVar14;
        if (uVar8 < 3) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a73940 with catch @ 02a7395c
                       catch(type#2 @ 00000000) { ... } // from try @ 02a73954 with catch @ 02a7395c
                        */
          FUN_028c2854();
        }
        fVar18 = (float)uVar17 - fVar18;
        *(float *)(lVar9 + 0x28) = fVar18;
        if (1 < (int)uVar8) {
          fVar15 = fVar14;
          if (fVar16 <= fVar14) {
            fVar15 = fVar16;
          }
          fVar16 = fVar15;
          lVar10 = (*(ulong *)(lVar9 + 0x18) & 0xffffffff) - 2;
          if (lVar10 != 0) {
            pfVar12 = (float *)(lVar9 + 0x28);
            fVar15 = fVar16;
            do {
              fVar16 = *pfVar12;
              if (fVar15 <= *pfVar12) {
                fVar16 = fVar15;
              }
              lVar10 = lVar10 + -1;
              pfVar12 = pfVar12 + 1;
              fVar15 = fVar16;
            } while (lVar10 != 0);
          }
        }
        *param_7 = fVar16;
                    /* try { // try from 02a73834 to 02b738cf has its CatchHandler @ 02a73834
                       catch() { ... } // from try @ 02a73834 with catch @ 02a73834
                       catch() { ... } // from try @ 02a738d8 with catch @ 02a73834
                       catch() { ... } // from try @ 02a73918 with catch @ 02a73834
                       catch() { ... } // from try @ 02a73948 with catch @ 02a73834 */
        lVar9 = FUN_028c269c(*(undefined8 *)puVar3,3);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
        if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        fVar16 = *param_8;
        *(float *)(lVar9 + 0x20) = fVar16;
        if (uVar8 == 1) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a73914 with catch @ 02a73938 */
          FUN_028c2854();
        }
        *(float *)(lVar9 + 0x24) = fVar14;
        if (uVar8 < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(float *)(lVar9 + 0x28) = fVar18;
        if (1 < (int)uVar8) {
          if (fVar14 <= fVar16) {
            fVar14 = fVar16;
          }
          fVar16 = fVar14;
          lVar10 = (*(ulong *)(lVar9 + 0x18) & 0xffffffff) - 2;
          if (lVar10 != 0) {
            pfVar12 = (float *)(lVar9 + 0x28);
            fVar18 = fVar16;
            do {
              fVar16 = *pfVar12;
              if (*pfVar12 <= fVar18) {
                fVar16 = fVar18;
              }
              lVar10 = lVar10 + -1;
              pfVar12 = pfVar12 + 1;
              fVar18 = fVar16;
            } while (lVar10 != 0);
          }
        }
        *param_8 = fVar16;
      }
    }
  } while( true );
  while( true ) {
                    /* try { // try from 02a738d0 to 02b738d7 has its CatchHandler @ 02a738fc */
    uVar11 = uVar11 - 1;
    piVar13 = piVar13 + 4;
                    /* try { // try from 02a738d8 to 02b73913 has its CatchHandler @ 02a73834 */
    if (uVar11 == 0) break;
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02a738f8;
    }
  }
LAB_02a738dc:
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_02a738f8:
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a738d0 with catch @ 02a738fc
                        */
  (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* try { // try from 02a73914 to 02b73917 has its CatchHandler @ 02a73938 */
                    /* try { // try from 02a73918 to 02b7393f has its CatchHandler @ 02a73834 */
  return;
}

