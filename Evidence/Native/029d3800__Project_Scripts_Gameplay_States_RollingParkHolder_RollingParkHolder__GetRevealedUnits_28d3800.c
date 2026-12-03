/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetRevealedUnits
System_Collections_Generic_List_GameUnit__o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetRevealedUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* targetHolder, System_Collections_Generic_HashSet_GameUnit__o* coveredUnits, int32_t* edgeRowIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d3ce0) */
/* WARNING: Removing unreachable block (ram,0x029d3bc8) */
/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetRevealedUnits
   System_Collections_Generic_List_GameUnit__o*
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetRevealedUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* targetHolder,
   System_Collections_Generic_HashSet_GameUnit__o* coveredUnits, int32_t* edgeRowIndex, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetRevealedUnits_28d3800
               (long param_1,long param_2,int *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  int iStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646d60f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071950);
    FUN_028c25b8(PTR_DAT_06071958);
    FUN_028c25b8(PTR_DAT_06071960);
    FUN_028c25b8(PTR_DAT_06071968);
    FUN_028c25b8(PTR_DAT_06071970);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071978);
    FUN_028c25b8(PTR_DAT_06071980);
    FUN_028c25b8(PTR_DAT_06071988);
    bRam000000000646d60f = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  *param_3 = -1;
  puVar6 = PTR_DAT_06071968;
  puVar5 = PTR_DAT_06071958;
  puVar4 = PTR_DAT_060716a8;
  puVar3 = PTR_DAT_0606e130;
  if (param_2 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_98,param_2,*(undefined8 *)PTR_DAT_06071970);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    while (uVar9 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_80,*(undefined8 *)puVar5), (uVar9 & 1) != 0) {
      iVar7 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetTopRowIndex_2b659f8(uStack_70,0);
      iVar8 = *param_3;
      if (*param_3 <= iVar7) {
        iVar8 = iVar7;
      }
      *param_3 = iVar8;
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_80,*(undefined8 *)PTR_DAT_06071950);
    if (param_1 != 0) {
      if (0 < *(int *)(param_1 + 0x24)) {
        iStack_a0 = 0;
        do {
          System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                    (&uStack_98,param_2,*(undefined8 *)PTR_DAT_06071970);
          bVar2 = false;
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          uStack_70 = uStack_88;
          while (uVar9 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                                   (&uStack_80,*(undefined8 *)puVar5), uVar12 = uStack_70,
                (uVar9 & 1) != 0) {
            iVar8 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetTopRowIndex_2b659f8
                              (uStack_70,0);
            if (*param_3 <= iVar8) {
              iVar8 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex_2b65ad4
                                (uVar12,0);
              plVar10 = (long *)_Project_Scripts_Gameplay_Items_GameUnitHelper__GetLinkedUnits_2b65ce8
                                          (param_1,uVar12,0);
              if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar13 = *plVar10;
              uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar9 != 0) {
                piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060716a0) {
                    puVar11 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_029d3a54;
                  }
                  uVar9 = uVar9 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar9 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060716a0,0);
LAB_029d3a54:
              plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
LAB_029d3a68:
              if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar13 = *plVar10;
              uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar9 != 0) {
                piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                    puVar11 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_029d3ab8;
                  }
                  uVar9 = uVar9 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar9 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_029d3ab8:
              uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
              if ((uVar9 & 1) != 0) {
                lVar13 = *plVar10;
                uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar9 != 0) {
                  piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar16 + -2) == *(long *)puVar4) {
                      puVar11 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                      goto LAB_029d3b14;
                    }
                    uVar9 = uVar9 - 1;
                    piVar16 = piVar16 + 4;
                  } while (uVar9 != 0);
                }
                puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar4,0);
LAB_029d3b14:
                uVar12 = (*(code *)*puVar11)(plVar10,puVar11[1]);
                uVar9 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                                  (param_2,uVar12,*(undefined8 *)puVar6);
                if (((uVar9 & 1) != 0) &&
                   (iVar7 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex_2b65ad4
                                      (uVar12,0), iVar7 <= iVar8)) {
                  iVar8 = iVar7;
                }
                goto LAB_029d3a68;
              }
              if (plVar10 != (long *)0x0) {
                lVar13 = *plVar10;
                uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar9 != 0) {
                  piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
                      puVar11 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                      goto LAB_029d3bb0;
                    }
                    uVar9 = uVar9 - 1;
                    piVar16 = piVar16 + 4;
                  } while (uVar9 != 0);
                }
                puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_029d3bb0:
                (*(code *)*puVar11)(plVar10,puVar11[1]);
              }
              if (iVar8 < *param_3) {
                *param_3 = iVar8;
                bVar2 = true;
              }
            }
          }
          System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                    (&uStack_80,*(undefined8 *)PTR_DAT_06071950);
        } while ((bVar2) && (iStack_a0 = iStack_a0 + 1, iStack_a0 < *(int *)(param_1 + 0x24)));
      }
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071988);
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar13,*(undefined8 *)PTR_DAT_06071980)
      ;
      System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                (&uStack_98,param_2,*(undefined8 *)PTR_DAT_06071970);
      puVar3 = PTR_DAT_06071978;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      while( true ) {
        do {
          uVar9 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                            (&uStack_80,*(undefined8 *)puVar5);
          uVar12 = uStack_70;
          if ((uVar9 & 1) == 0) {
            System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                      (&uStack_80,*(undefined8 *)PTR_DAT_06071950);
            return lVar13;
          }
          iVar8 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetTopRowIndex_2b659f8
                            (uStack_70,0);
        } while (iVar8 < *param_3);
        if (lVar13 == 0) break;
        lVar14 = *(long *)(lVar13 + 0x10);
        lVar15 = *(long *)puVar3;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar13 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = uVar12;
          thunk_FUN_028d9024(puVar11,uVar12);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar13,uVar12,
                     *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

