/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$BuildTargetGroups
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__BuildTargetGroups (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2c020) */
/* WARNING: Removing unreachable block (ram,0x02b2c294) */
/* WARNING: Removing unreachable block (ram,0x02b2c368) */
/* WARNING: Removing unreachable block (ram,0x02b2c1c8) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$BuildTargetGroups
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__BuildTargetGroups
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__BuildTargetGroups_2a2bcac
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646e263 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a120);
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060720a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_060720a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646e263 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (*(long *)(param_1 + 0x48) != 0) {
    System_Collections_Generic_Dictionary_object__object___Clear_474e104
              (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_0607a120);
    puVar7 = PTR_DAT_06075e28;
    puVar6 = PTR_DAT_060720a8;
    puVar5 = PTR_DAT_06071718;
    puVar4 = PTR_DAT_060716a8;
    puVar3 = PTR_DAT_0606e130;
    puVar2 = PTR_DAT_0606da20;
    if (*(long *)(param_1 + 0x30) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_b0,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06075e38);
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      lStack_70 = lStack_a0;
LAB_02b2be24:
      uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_80,*(undefined8 *)puVar7);
      lVar15 = lStack_70;
      if ((uVar8 & 1) != 0) {
        if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                   (lStack_70,0,0);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *plVar9;
        uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar8 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060716a0) {
              puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b2bea8;
            }
            uVar8 = uVar8 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060716a0,0);
LAB_02b2bea8:
        plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
LAB_02b2bebc:
        lVar14 = *plVar9;
        lVar13 = *(long *)puVar3;
        uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar8 != 0) {
          piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == lVar13) {
              puVar10 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b2bf08;
            }
            uVar8 = uVar8 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar13,0);
LAB_02b2bf08:
        uVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar8 & 1) != 0) {
          lVar13 = *plVar9;
          uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar8 != 0) {
            piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar4) {
                puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2bf64;
              }
              uVar8 = uVar8 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar8 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_02b2bf64:
          plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
          if (plVar11 != (long *)0x0) {
            bVar1 = *(byte *)(*(long *)puVar5 + 0x130);
            if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
               (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar5)) {
              _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0_2a2c50c
                        (param_1);
            }
          }
          goto LAB_02b2bebc;
        }
        if (plVar9 != (long *)0x0) {
          lVar14 = *plVar9;
          lVar13 = *(long *)puVar2;
          uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar8 != 0) {
            piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar13) {
                puVar10 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2c008;
              }
              uVar8 = uVar8 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar8 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar13,0);
LAB_02b2c008:
          (*(code *)*puVar10)(plVar9,puVar10[1]);
        }
        plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_2b72ad8
                                   (lVar15,0);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *plVar9;
        uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar8 != 0) {
          piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060720a0) {
              puVar10 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b2c08c;
            }
            uVar8 = uVar8 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060720a0,0);
LAB_02b2c08c:
        plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar13 = *plVar9;
          lVar15 = *(long *)puVar3;
          uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar8 != 0) {
            piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar15) {
                puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2c0ec;
              }
              uVar8 = uVar8 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar8 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar15,0);
LAB_02b2c0ec:
          uVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          if ((uVar8 & 1) == 0) goto LAB_02b2c164;
          lVar15 = *plVar9;
          uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar8 != 0) {
            piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                puVar10 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2c148;
              }
              uVar8 = uVar8 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar8 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar6,0);
LAB_02b2c148:
          uVar12 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0_2a2c50c
                    (param_1,uVar12);
        } while( true );
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)PTR_DAT_06075e20);
      puVar2 = PTR_DAT_06073490;
      if (*(long *)(param_1 + 0x40) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_060734a0);
        puVar3 = PTR_DAT_06073488;
        while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_98,*(undefined8 *)puVar2), (uVar8 & 1) != 0) {
          _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0_2a2c50c
                    (param_1,uStack_88);
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_98,*(undefined8 *)puVar3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02b2c164:
  if (plVar9 != (long *)0x0) {
    lVar13 = *plVar9;
    lVar15 = *(long *)puVar2;
    uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar8 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == lVar15) {
          puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02b2c1b8;
        }
        uVar8 = uVar8 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar8 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar15,0);
LAB_02b2c1b8:
    (*(code *)*puVar10)(plVar9,puVar10[1]);
  }
  goto LAB_02b2be24;
}

