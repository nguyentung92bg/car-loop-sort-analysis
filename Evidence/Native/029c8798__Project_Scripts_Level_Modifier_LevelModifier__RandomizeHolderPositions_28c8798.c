/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$RandomizeHolderPositions
void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeHolderPositions (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o* levelData, System_Nullable_int__o customSeed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029c8b44) */
/* WARNING: Removing unreachable block (ram,0x029c8d40) */
/* WARNING: Removing unreachable block (ram,0x029c8c24) */
/* WARNING: Removing unreachable block (ram,0x029c8c2c) */
/* WARNING: Removing unreachable block (ram,0x029c8d48) */
/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$RandomizeHolderPositions
   void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeHolderPositions
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o*
   levelData, System_Nullable_int__o customSeed, const MethodInfo* method); */

void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeHolderPositions_28c8798
               (long param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined4 uVar19;
  long *plVar20;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long *plStack_b8;
  long lStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  long lStack_68;
  
  puVar5 = PTR_DAT_06071228;
  puVar4 = PTR_DAT_06071220;
  if ((bRam000000000646d58f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071170);
    FUN_028c25b8(PTR_DAT_06071230);
    FUN_028c25b8(PTR_DAT_06071190);
    FUN_028c25b8(PTR_DAT_06071238);
    FUN_028c25b8(PTR_DAT_06071240);
    FUN_028c25b8(PTR_DAT_060711b0);
    FUN_028c25b8(PTR_DAT_06071248);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071250);
    FUN_028c25b8(PTR_DAT_06071258);
    FUN_028c25b8(PTR_DAT_060711e0);
    FUN_028c25b8(PTR_DAT_06071260);
    FUN_028c25b8(PTR_DAT_06071228);
    FUN_028c25b8(PTR_DAT_06071268);
    FUN_028c25b8(PTR_DAT_06071270);
    FUN_028c25b8(PTR_DAT_06071278);
    FUN_028c25b8(PTR_DAT_06071220);
    FUN_028c25b8(PTR_DAT_06071280);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06071288);
    bRam000000000646d58f = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  plStack_90 = (long *)0x0;
  uStack_a8 = 0;
  lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_ValueTuple_Int32Enum__float__object_____ctor_35269e0
            (lVar15,*(undefined8 *)puVar5);
  lStack_68 = lVar15;
  thunk_FUN_028d9024(&lStack_68,lVar15);
  puVar11 = PTR_DAT_06071288;
  puVar10 = PTR_DAT_06071280;
  puVar9 = PTR_DAT_06071278;
  puVar8 = PTR_DAT_06071268;
  puVar7 = PTR_DAT_06071260;
  puVar6 = PTR_DAT_06071250;
  puVar5 = PTR_DAT_06071238;
  puVar4 = PTR_DAT_06071190;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x50) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_c8,*(long *)(param_2 + 0x50),*(undefined8 *)PTR_DAT_060711e0);
    uStack_78 = uStack_c0;
    uStack_80 = uStack_c8;
    plStack_70 = plStack_b8;
    while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar4), plVar20 = plStack_70,
          (uVar16 & 1) != 0) {
      if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar14 = (**(code **)(*plStack_70 + 0x178))(plStack_70,*(undefined8 *)(*plStack_70 + 0x180));
      if ((iVar14 == 0) && ((lVar15 = plVar20[7], lVar15 == 0 || (*(long *)(lVar15 + 0x18) == 0))))
      {
        _Project_Scripts_Level_Modifier_LevelModifier___RandomizeHolderPositions_g__AddHolderData_11_0_28c96c0
                  (plVar20,&lStack_68);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06071170);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar10);
    System_Collections_Generic_List_ValueTuple_float__float_____ctor_3517ecc
              (lVar15,*(undefined8 *)puVar8);
    if (lStack_68 != 0) {
      System_Collections_Generic_List_ValueTuple_Int32Enum__float__object____GetEnumerator_3527e5c
                (&uStack_c8,lStack_68,*(undefined8 *)puVar7);
      lVar18 = 0;
      uStack_98 = uStack_c0;
      uStack_a0 = uStack_c8;
      lStack_88 = lStack_b0;
      plStack_90 = plStack_b8;
      plVar20 = plStack_b8;
      puVar1 = (ulong *)(param_1 + 0x10);
      if ((param_3 & 0xff) != 0) {
        puVar1 = &uStack_a8;
      }
      do {
        do {
          do {
            uVar16 = System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__float__object____MoveNext_4831ed0
                               (&uStack_a0,*(undefined8 *)puVar5);
            lVar12 = lStack_88;
            if ((uVar16 & 1) == 0) {
              System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__float__object____Dispose_4831ecc
                        (&uStack_a0,*(undefined8 *)PTR_DAT_06071230);
              return;
            }
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar2 = lVar18;
            if (lStack_88 != 0) {
              lVar2 = lStack_88;
            }
            *(undefined4 *)(lVar15 + 0x18) = 0;
            *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
            lVar18 = lVar2;
          } while (lStack_88 == 0);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar18 = lStack_88;
        } while (*(int *)(lVar2 + 0x18) < 2);
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_c8,lStack_88,*(undefined8 *)PTR_DAT_060711e0);
        uStack_78 = uStack_c0;
        uStack_80 = uStack_c8;
        plStack_70 = plStack_b8;
        while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_80,*(undefined8 *)puVar4), (uVar16 & 1) != 0) {
          if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uStack_c8 = 0;
          System_ValueTuple_float__float____ctor_3e0fcbc
                    (*(undefined4 *)((long)plStack_70 + 0x14),(int)plStack_70[3],&uStack_c8,
                     *(undefined8 *)puVar11);
          plVar20 = (long *)(ulong)uStack_c8._4_4_;
          lVar18 = *(long *)(lVar15 + 0x10);
          lVar17 = *(long *)puVar6;
          *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar3 = *(uint *)(lVar15 + 0x18);
          if (uVar3 < *(uint *)(lVar18 + 0x18)) {
            lVar18 = lVar18 + (long)(int)uVar3 * 8;
            *(uint *)(lVar15 + 0x18) = uVar3 + 1;
            *(undefined4 *)(lVar18 + 0x20) = (undefined4)uStack_c8;
            *(uint *)(lVar18 + 0x24) = uStack_c8._4_4_;
          }
          else {
            System_Collections_Generic_List_ValueTuple_float__float____AddWithResize_3518734
                      (lVar15,*(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_06071170);
        uStack_a8 = param_3;
        uVar16 = *puVar1;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_ValueTuple_float__float___314f338
                  (lVar15,uVar16,*(undefined8 *)PTR_DAT_06071248);
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_c8,lVar12,*(undefined8 *)PTR_DAT_060711e0);
        iVar14 = 0;
        uStack_78 = uStack_c0;
        uStack_80 = uStack_c8;
        plStack_70 = plStack_b8;
        while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_80,*(undefined8 *)puVar4), plVar13 = plStack_70,
              (uVar16 & 1) != 0) {
          uVar19 = System_Collections_Generic_List_ValueTuple_float__float____get_Item_3518430
                             (lVar15,iVar14,*(undefined8 *)puVar9);
          if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          *(undefined4 *)((long)plVar13 + 0x14) = uVar19;
          System_Collections_Generic_List_ValueTuple_float__float____get_Item_3518430
                    (lVar15,iVar14,*(undefined8 *)puVar9);
          iVar14 = iVar14 + 1;
          *(int *)(plVar13 + 3) = (int)plVar20;
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_06071170);
        lVar18 = lVar2;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

