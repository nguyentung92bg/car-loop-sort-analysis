/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$DetermineFrontGroupIndices
System_Collections_Generic_List_int__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__DetermineFrontGroupIndices (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* shuffledHolder, System_Collections_Generic_List_Shuffle_LineGroup__o* groups, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b21420) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$DetermineFrontGroupIndices
   System_Collections_Generic_List_int__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__DetermineFrontGroupIndices
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* shuffledHolder,
   System_Collections_Generic_List_Shuffle_LineGroup__o* groups, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__DetermineFrontGroupIndices_2a20db4
          (long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  int *piVar20;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar4 = PTR_DAT_06073718;
  puVar3 = PTR_DAT_06073710;
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646e22a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ea0);
    FUN_028c25b8(PTR_DAT_06079ea8);
    FUN_028c25b8(PTR_DAT_06079eb0);
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079e18);
    FUN_028c25b8(PTR_DAT_06073708);
    FUN_028c25b8(PTR_DAT_06079e30);
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_06079e28);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_06079eb8);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06073718);
    FUN_028c25b8(PTR_DAT_06079ec0);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646e22a = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar9,*(undefined8 *)puVar4);
  if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar15 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar15 != 0)) &&
      (lVar15 = *(long *)(lVar15 + 0x40), lVar15 != 0)) &&
     ((lVar15 = *(long *)(lVar15 + 0x30), lVar15 != 0 &&
      (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar15,0,*(undefined8 *)PTR_DAT_060715f0),
      plVar10 != (long *)0x0)))) {
    lVar15 = *plVar10;
    uVar18 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar18 != 0) {
      piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_06071600) {
          puVar11 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
          goto LAB_02b20fe8;
        }
        uVar18 = uVar18 - 1;
        piVar20 = piVar20 + 4;
      } while (uVar18 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_02b20fe8:
    plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
    puVar6 = PTR_DAT_060718a8;
    puVar5 = PTR_DAT_06071608;
    puVar4 = PTR_DAT_060711c8;
    puVar3 = PTR_DAT_0606e130;
    puVar2 = PTR_DAT_0606d8f8;
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar15 = *plVar10;
      uVar18 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar18 != 0) {
        piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar20 + -2) == *(long *)puVar3) {
            puVar11 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
            goto LAB_02b21074;
          }
          uVar18 = uVar18 - 1;
          piVar20 = piVar20 + 4;
        } while (uVar18 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b21074:
      uVar18 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if ((uVar18 & 1) == 0) {
        if (plVar10 == (long *)0x0) goto LAB_02b21224;
        lVar15 = *plVar10;
        uVar18 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar18 == 0) goto LAB_02b211fc;
        piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        goto LAB_02b211e4;
      }
      lVar15 = *plVar10;
      uVar18 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar18 != 0) {
        piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar20 + -2) == *(long *)puVar5) {
            puVar11 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
            goto LAB_02b210d0;
          }
          uVar18 = uVar18 - 1;
          piVar20 = piVar20 + 4;
        } while (uVar18 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0);
LAB_02b210d0:
      lVar15 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar18 = UnityEngine_Object__op_Equality_58695f4(lVar15,param_2,0);
      if ((uVar18 & 1) == 0) {
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uStack_a0 = *(undefined4 *)(lVar15 + 0x50);
        uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_a0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar18 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                           (uVar12,4,*(undefined8 *)puVar6);
        if ((uVar18 & 1) == 0) {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar16 = *(long *)(lVar9 + 0x10);
          lVar19 = *(long *)PTR_DAT_060736c8;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            plVar13 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
            *plVar13 = lVar15;
            thunk_FUN_028d9024(plVar13,lVar15);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,lVar15,
                       *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    } while( true );
  }
  goto LAB_02b213a8;
  while( true ) {
    uVar18 = uVar18 - 1;
    piVar20 = piVar20 + 4;
    if (uVar18 == 0) break;
LAB_02b211e4:
    if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar11 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
      goto LAB_02b21218;
    }
  }
LAB_02b211fc:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b21218:
  (*(code *)*puVar11)(plVar10,puVar11[1]);
LAB_02b21224:
  puVar2 = PTR_DAT_06073708;
  lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073700);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar15,*(undefined8 *)puVar2);
  puVar8 = PTR_DAT_06079ea8;
  puVar7 = PTR_DAT_06079ea0;
  puVar6 = PTR_DAT_06079e30;
  puVar5 = PTR_DAT_06079e28;
  puVar4 = PTR_DAT_06079e18;
  puVar3 = PTR_DAT_0606f978;
  puVar2 = PTR_DAT_0606f970;
  if (param_3 != 0) {
    System_Collections_Generic_List_Shuffle_LineGroup___GetEnumerator_36c2af0
              (&uStack_a0,param_3,*(undefined8 *)PTR_DAT_06079eb8);
    uStack_80 = CONCAT44(uStack_9c,uStack_a0);
    uStack_78 = uStack_98;
    uStack_68 = uStack_88;
    uStack_70 = uStack_90;
    while (uVar18 = System_Collections_Generic_List_Enumerator_Shuffle_LineGroup___MoveNext_4888f88
                              (&uStack_80,*(undefined8 *)puVar8), (uVar18 & 1) != 0) {
      lVar16 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetGroupID_2a20d28
                         (uVar18,uStack_70,uStack_68);
      if (lVar16 != 0) {
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar15,lVar16,*(undefined8 *)puVar4)
        ;
      }
    }
    System_Collections_Generic_List_Enumerator_Shuffle_LineGroup___Dispose_4888f84
              (&uStack_80,*(undefined8 *)puVar7);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Collections_Generic_List_int____ctor_358ace8(uVar12,*(undefined8 *)puVar3);
    uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Collections_Generic_HashSet_int____ctor_4ace0a8(uVar14,*(undefined8 *)puVar6);
    lVar16 = *(long *)(param_1 + 0x48);
    if (lVar16 != 0) {
      if (0 < (int)*(ulong *)(lVar16 + 0x18)) {
        uVar18 = 0;
        uVar17 = *(ulong *)(lVar16 + 0x18) & 0xffffffff;
        do {
          if (uVar17 <= uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar19 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__EvaluateRule_2a214fc
                             (param_1,*(undefined4 *)(lVar16 + 0x20 + uVar18 * 4),lVar9,lVar15);
          if (lVar19 == 0) goto LAB_02b213a8;
          if (0 < *(int *)(lVar19 + 0x18)) {
            _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__AddGroupsByIDs_2a215d4
                      (param_1,param_3,lVar19,uVar12,uVar14);
          }
          uVar17 = (ulong)*(uint *)(lVar16 + 0x18);
          uVar18 = uVar18 + 1;
        } while ((long)uVar18 < (long)(int)*(uint *)(lVar16 + 0x18));
      }
      return uVar12;
    }
  }
LAB_02b213a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

