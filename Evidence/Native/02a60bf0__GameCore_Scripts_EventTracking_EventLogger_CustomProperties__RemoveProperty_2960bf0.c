/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$RemoveProperty
void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__RemoveProperty (System_String_o* key, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$RemoveProperty
   void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__RemoveProperty
   (System_String_o* key, const MethodInfo* method); */

ulong _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__RemoveProperty_2960bf0
                (long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 uVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  
  if ((bRam000000000646db4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075790);
    FUN_028c25b8(PTR_DAT_060757f0);
    bRam000000000646db4f = 1;
  }
  lVar6 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
  if (lVar6 == 0) {
LAB_02a60c78:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                    (lVar6,param_1,*(undefined8 *)PTR_DAT_06075790);
  if ((uVar7 & 1) == 0) {
    return uVar7;
  }
  lVar6 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
  if (lVar6 == 0) goto LAB_02a60c78;
  lVar10 = *(long *)PTR_DAT_060757f0;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(5);
  }
  if (*(long *)(lVar6 + 0x10) != 0) {
    plVar15 = *(long **)(lVar6 + 0x30);
    if (plVar15 == (long *)0x0) {
      if (param_1 == (long *)0x0) goto LAB_0484f780;
      uVar5 = (**(code **)(*param_1 + 0x158))(param_1,*(undefined8 *)(*param_1 + 0x160));
    }
    else {
      lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar11 = *plVar15;
      uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar7 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar8 = (undefined8 *)(lVar11 + (long)(*piVar14 + 1) * 0x10 + 0x138);
            goto LAB_0484f544;
          }
          uVar7 = uVar7 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar15,lVar9,1);
LAB_0484f544:
      uVar5 = (*(code *)*puVar8)(plVar15,param_1,puVar8[1]);
    }
    lVar9 = *(long *)(lVar6 + 0x10);
    if (lVar9 == 0) {
LAB_0484f780:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar17 = *(uint *)(lVar9 + 0x18);
    uVar5 = uVar5 & 0x7fffffff;
    iVar4 = 0;
    if (uVar17 != 0) {
      iVar4 = (int)uVar5 / (int)uVar17;
    }
    uVar3 = uVar5 - iVar4 * uVar17;
    if (uVar17 <= uVar3) {
LAB_0484f784:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar17 = *(int *)(lVar9 + (ulong)uVar3 * 4 + 0x20) - 1;
    if (-1 < (int)uVar17) {
      uVar7 = 0xffffffff;
      do {
        lVar9 = *(long *)(lVar6 + 0x18);
        if (lVar9 == 0) goto LAB_0484f780;
        if (*(uint *)(lVar9 + 0x18) <= uVar17) goto LAB_0484f784;
        puVar19 = (uint *)(lVar9 + (ulong)uVar17 * 0x18 + 0x20);
        uVar18 = (ulong)uVar17;
        if (*puVar19 == uVar5) {
          plVar15 = *(long **)(lVar6 + 0x30);
          if (plVar15 == (long *)0x0) {
            plVar15 = (long *)FUN_0315bc34(*(undefined8 *)
                                            (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x18));
            if (plVar15 == (long *)0x0) goto LAB_0484f780;
            uVar13 = (**(code **)(*plVar15 + 0x1b8))
                               (plVar15,*(undefined8 *)(lVar9 + uVar18 * 0x18 + 0x28),param_1,
                                *(undefined8 *)(*plVar15 + 0x1c0));
          }
          else {
            if (plVar15 == (long *)0x0) goto LAB_0484f780;
            lVar11 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
            uVar16 = *(undefined8 *)(lVar9 + uVar18 * 0x18 + 0x28);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_028afd50(lVar11);
            }
            lVar12 = *plVar15;
            uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar13 != 0) {
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar11) {
                  puVar8 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                  goto LAB_0484f690;
                }
                uVar13 = uVar13 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar13 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar15,lVar11,0);
LAB_0484f690:
            uVar13 = (*(code *)*puVar8)(plVar15,uVar16,param_1,puVar8[1]);
          }
          if ((uVar13 & 1) != 0) {
            if ((int)(uint)uVar7 < 0) {
              lVar10 = *(long *)(lVar6 + 0x10);
              if (lVar10 == 0) goto LAB_0484f780;
              if (*(uint *)(lVar10 + 0x18) <= uVar3) goto LAB_0484f784;
              *(int *)(lVar10 + (ulong)uVar3 * 4 + 0x20) =
                   *(int *)(lVar9 + uVar18 * 0x18 + 0x24) + 1;
            }
            else {
              lVar10 = *(long *)(lVar6 + 0x18);
              if (lVar10 == 0) goto LAB_0484f780;
              if (*(uint *)(lVar10 + 0x18) <= (uint)uVar7) goto LAB_0484f784;
              *(undefined4 *)(lVar10 + uVar7 * 0x18 + 0x24) =
                   *(undefined4 *)(lVar9 + uVar18 * 0x18 + 0x24);
            }
            *puVar19 = 0xffffffff;
            uVar2 = *(undefined4 *)(lVar6 + 0x24);
            lVar9 = lVar9 + uVar18 * 0x18;
            *(undefined8 *)(lVar9 + 0x28) = 0;
            *(undefined8 *)(lVar9 + 0x30) = 0;
            *(undefined4 *)(lVar9 + 0x24) = uVar2;
            *(uint *)(lVar6 + 0x24) = uVar17;
            *(ulong *)(lVar6 + 0x28) =
                 CONCAT44((int)((ulong)*(undefined8 *)(lVar6 + 0x28) >> 0x20) + 1,
                          (int)*(undefined8 *)(lVar6 + 0x28) + 1);
            return 1;
          }
        }
        uVar1 = *(uint *)(lVar9 + uVar18 * 0x18 + 0x24);
        uVar7 = (ulong)uVar17;
        uVar17 = uVar1;
      } while (-1 < (int)uVar1);
    }
  }
  return 0;
}

