/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CalculateOverallWorldBoundsWithBoxSize
System_ValueTuple_float__float__float__float__o _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CalculateOverallWorldBoundsWithBoxSize (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CalculateOverallWorldBoundsWithBoxSize
   System_ValueTuple_float__float__float__float__o
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CalculateOverallWorldBoundsWithBoxSize
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Scripts_Controllers_LegoController_HolderSpawner__CalculateOverallWorldBoundsWithBoxSize_2970a18
          (long param_1)

{
  code *pcVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  float *pfVar18;
  long *plVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  long *plStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long *plStack_c0;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  float fStack_58;
  float fStack_54;
  
  if ((bRam000000000646dc02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075e40);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_06075870);
    bRam000000000646dc02 = 1;
  }
  puVar10 = PTR_DAT_06075e40;
  puVar9 = PTR_DAT_06075e28;
  puVar8 = PTR_DAT_06075e20;
  puVar7 = PTR_DAT_06075870;
  puVar6 = PTR_DAT_0606ff50;
  puVar5 = PTR_DAT_0606d8f8;
  uStack_d0 = 0;
  uStack_c8 = 0;
  plStack_c0 = (long *)0x0;
  fStack_e0 = 0.0;
  fStack_dc = 0.0;
  fStack_d8 = 0.0;
  fStack_d4 = 0.0;
  fStack_58 = -3.4028235e+38;
  fStack_54 = 3.4028235e+38;
  fStack_b8 = -3.4028235e+38;
  fStack_b4 = 3.4028235e+38;
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_f8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075e38);
  fVar4 = _UNK_012b5d58;
  uStack_c8 = uStack_f0;
  uStack_d0 = uStack_f8;
  plStack_c0 = plStack_e8;
  fVar21 = fStack_58;
  fVar20 = fStack_54;
  fVar24 = fStack_b8;
  fVar25 = fStack_b4;
  while( true ) {
    do {
      do {
        uVar13 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_d0,*(undefined8 *)puVar9);
        plVar11 = plStack_c0;
        if ((uVar13 & 1) == 0) {
          fStack_b8 = fVar24;
          fStack_b4 = fVar25;
          fStack_58 = fVar21;
          fStack_54 = fVar20;
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_d0,*(undefined8 *)puVar8);
          _GameCore_Scripts_Controllers_LegoController_HolderSpawner__ExpandBoundsWithExtraHolders_29733fc
                    (param_1,&fStack_54,&fStack_58,&fStack_b4,&fStack_b8);
          if ((fStack_58 < fStack_54) || (fStack_b8 < fStack_b4)) {
            uVar15 = *(undefined8 *)puVar7;
            fVar20 = 0.0;
            fVar21 = 0.0;
            fVar25 = 0.0;
            fVar24 = 0.0;
          }
          else {
            uVar15 = *(undefined8 *)puVar7;
            fVar20 = fStack_58;
            fVar21 = fStack_b8;
            fVar25 = fStack_54;
            fVar24 = fStack_b4;
          }
          uStack_a8 = 0;
          uStack_b0 = 0;
          System_ValueTuple_float__float__float__float____ctor_3e3b7dc
                    (fVar25,fVar20,fVar24,fVar21,&uStack_b0,uVar15);
          return (undefined4)uStack_b0;
        }
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = UnityEngine_Object__op_Equality_58695f4(plVar11,0,0);
      } while ((uVar13 & 1) != 0);
      if (plVar11 == (long *)0x0) {
        fStack_b8 = fVar24;
        fStack_b4 = fVar25;
        fStack_58 = fVar21;
        fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar14 = UnityEngine_Component__get_gameObject_58657f8(plVar11,0);
      if (lVar14 == 0) {
        fStack_b8 = fVar24;
        fStack_b4 = fVar25;
        fStack_58 = fVar21;
        fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar13 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar14,0);
    } while ((((uVar13 & 1) == 0) || (plVar19 = (long *)plVar11[0x10], plVar19 == (long *)0x0)) ||
            (iVar12 = (**(code **)(*plVar19 + 0x178))(plVar19,*(undefined8 *)(*plVar19 + 0x180)),
            iVar12 == 2));
    fVar23 = *(float *)((long)plVar19 + 0x14);
    fVar22 = *(float *)(plVar19 + 3);
    iVar12 = (**(code **)(*plVar19 + 0x178))(plVar19,*(undefined8 *)(*plVar19 + 0x180));
    bVar2 = *(byte *)(*(long *)puVar10 + 0x130);
    fVar3 = fVar4;
    if (iVar12 != 1) {
      fVar3 = 6.0;
    }
    if ((*(byte *)(*plVar11 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)puVar10)) {
      pcVar1 = *(code **)(*plVar19 + 0x178);
      if (*(uint *)((long)plVar19 + 0x24) < 2) {
        iVar12 = (*pcVar1)(plVar19);
        fStack_d8 = fVar3 * 1.5;
        if (iVar12 != 3) {
          fStack_d8 = fVar3;
        }
        fStack_e0 = 2.75;
      }
      else {
        iVar12 = (*pcVar1)(plVar19,*(undefined8 *)(*plVar19 + 0x180));
        fStack_e0 = fVar3 * 1.5;
        if (iVar12 != 3) {
          fStack_e0 = fVar3;
        }
        fStack_d8 = 2.75;
      }
      fStack_d4 = fVar23 + fStack_d8;
      fStack_d8 = fVar23 - fStack_d8;
      fStack_dc = fVar22 + fStack_e0;
      fStack_e0 = fVar22 - fStack_e0;
    }
    else {
      _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBounds_2973300
                (fVar23,0,fVar22,0x40300000,param_1,plVar11,*(undefined4 *)((long)plVar19 + 0x24),
                 &fStack_d4,&fStack_d8,&fStack_dc,&fStack_e0);
    }
    lVar14 = FUN_028c269c(*(undefined8 *)puVar6,3);
    fVar22 = fStack_d4;
    fVar3 = fStack_d8;
    if (lVar14 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar16 = (uint)*(ulong *)(lVar14 + 0x18);
    if (uVar16 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x20) = fVar20;
    if (uVar16 == 1) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x24) = fStack_d4;
    if (uVar16 < 3) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x28) = fStack_d8;
    if (1 < (int)uVar16) {
      fVar23 = fStack_d4;
      if (fVar20 <= fStack_d4) {
        fVar23 = fVar20;
      }
      fVar20 = fVar23;
      lVar17 = (*(ulong *)(lVar14 + 0x18) & 0xffffffff) - 2;
      if (lVar17 != 0) {
        pfVar18 = (float *)(lVar14 + 0x28);
        do {
          fVar23 = *pfVar18;
          if (fVar20 <= *pfVar18) {
            fVar23 = fVar20;
          }
          fVar20 = fVar23;
          lVar17 = lVar17 + -1;
          pfVar18 = pfVar18 + 1;
        } while (lVar17 != 0);
      }
    }
    lVar14 = FUN_028c269c(*(undefined8 *)puVar6,3);
    if (lVar14 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar16 = (uint)*(ulong *)(lVar14 + 0x18);
    if (uVar16 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x20) = fVar21;
    if (uVar16 == 1) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x24) = fVar22;
    if (uVar16 < 3) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x28) = fVar3;
    if (1 < (int)uVar16) {
      if (fVar22 <= fVar21) {
        fVar22 = fVar21;
      }
      fVar21 = fVar22;
      lVar17 = (*(ulong *)(lVar14 + 0x18) & 0xffffffff) - 2;
      if (lVar17 != 0) {
        pfVar18 = (float *)(lVar14 + 0x28);
        do {
          fVar3 = *pfVar18;
          if (*pfVar18 <= fVar21) {
            fVar3 = fVar21;
          }
          fVar21 = fVar3;
          lVar17 = lVar17 + -1;
          pfVar18 = pfVar18 + 1;
        } while (lVar17 != 0);
      }
    }
    lVar14 = FUN_028c269c(*(undefined8 *)puVar6,3);
    fVar22 = fStack_dc;
    fVar3 = fStack_e0;
    if (lVar14 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar16 = (uint)*(ulong *)(lVar14 + 0x18);
    if (uVar16 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x20) = fVar25;
    if (uVar16 == 1) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x24) = fStack_dc;
    if (uVar16 < 3) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x28) = fStack_e0;
    if (1 < (int)uVar16) {
      fVar23 = fStack_dc;
      if (fVar25 <= fStack_dc) {
        fVar23 = fVar25;
      }
      fVar25 = fVar23;
      lVar17 = (*(ulong *)(lVar14 + 0x18) & 0xffffffff) - 2;
      if (lVar17 != 0) {
        pfVar18 = (float *)(lVar14 + 0x28);
        do {
          fVar23 = *pfVar18;
          if (fVar25 <= *pfVar18) {
            fVar23 = fVar25;
          }
          fVar25 = fVar23;
          lVar17 = lVar17 + -1;
          pfVar18 = pfVar18 + 1;
        } while (lVar17 != 0);
      }
    }
    lVar14 = FUN_028c269c(*(undefined8 *)puVar6,3);
    if (lVar14 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar16 = (uint)*(ulong *)(lVar14 + 0x18);
    if (uVar16 == 0) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x20) = fVar24;
    if (uVar16 == 1) break;
    *(float *)(lVar14 + 0x24) = fVar22;
    if (uVar16 < 3) {
      fStack_b8 = fVar24;
      fStack_b4 = fVar25;
      fStack_58 = fVar21;
      fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(float *)(lVar14 + 0x28) = fVar3;
    if (1 < (int)uVar16) {
      if (fVar22 <= fVar24) {
        fVar22 = fVar24;
      }
      fVar24 = fVar22;
      lVar17 = (*(ulong *)(lVar14 + 0x18) & 0xffffffff) - 2;
      if (lVar17 != 0) {
        pfVar18 = (float *)(lVar14 + 0x28);
        do {
          fVar3 = *pfVar18;
          if (*pfVar18 <= fVar24) {
            fVar3 = fVar24;
          }
          fVar24 = fVar3;
          lVar17 = lVar17 + -1;
          pfVar18 = pfVar18 + 1;
        } while (lVar17 != 0);
      }
    }
  }
  fStack_b8 = fVar24;
  fStack_b4 = fVar25;
  fStack_58 = fVar21;
  fStack_54 = fVar20;
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

