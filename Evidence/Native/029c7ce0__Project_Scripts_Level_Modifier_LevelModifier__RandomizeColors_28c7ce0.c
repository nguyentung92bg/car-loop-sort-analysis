/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$RandomizeColors
void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeColors (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o* levelData, System_Nullable_int__o customSeed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029c80cc) */
/* WARNING: Removing unreachable block (ram,0x029c845c) */
/* WARNING: Removing unreachable block (ram,0x029c8350) */
/* WARNING: Removing unreachable block (ram,0x029c85cc) */
/* WARNING: Removing unreachable block (ram,0x029c85c0) */
/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$RandomizeColors
   void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeColors
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o*
   levelData, System_Nullable_int__o customSeed, const MethodInfo* method); */

void _Project_Scripts_Level_Modifier_LevelModifier__RandomizeColors_28c7ce0
               (long param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  undefined8 uVar21;
  undefined8 uStack_118;
  undefined8 uStack_110;
  long *plStack_108;
  long lStack_100;
  long lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long *plStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long *plStack_c0;
  long lStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  long lStack_68;
  
  puVar5 = PTR_DAT_06071158;
  puVar4 = PTR_DAT_06071150;
  if ((bRam000000000646d58e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071160);
    FUN_028c25b8(PTR_DAT_06071168);
    FUN_028c25b8(PTR_DAT_06071170);
    FUN_028c25b8(PTR_DAT_06071178);
    FUN_028c25b8(PTR_DAT_06071180);
    FUN_028c25b8(PTR_DAT_06071188);
    FUN_028c25b8(PTR_DAT_06071190);
    FUN_028c25b8(PTR_DAT_06071198);
    FUN_028c25b8(PTR_DAT_060711a0);
    FUN_028c25b8(PTR_DAT_060711a8);
    FUN_028c25b8(PTR_DAT_060711b0);
    FUN_028c25b8(PTR_DAT_060711b8);
    FUN_028c25b8(PTR_DAT_060711c0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060711d0);
    FUN_028c25b8(PTR_DAT_060711d8);
    FUN_028c25b8(PTR_DAT_060711e0);
    FUN_028c25b8(PTR_DAT_060711e8);
    FUN_028c25b8(PTR_DAT_060711f0);
    FUN_028c25b8(PTR_DAT_060711f8);
    FUN_028c25b8(PTR_DAT_06071200);
    FUN_028c25b8(PTR_DAT_06071158);
    FUN_028c25b8(PTR_DAT_06071208);
    FUN_028c25b8(PTR_DAT_06071210);
    FUN_028c25b8(PTR_DAT_06071150);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06071218);
    bRam000000000646d58e = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  lStack_b0 = 0;
  plStack_e0 = (long *)0x0;
  uStack_d8 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  lStack_b8 = 0;
  plStack_c0 = (long *)0x0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_ValueTuple_Int32Enum__object__object_____ctor_3523874
            (lVar11,*(undefined8 *)puVar5);
  lStack_68 = lVar11;
  thunk_FUN_028d9024(&lStack_68,lVar11);
  puVar8 = PTR_DAT_06071218;
  puVar7 = PTR_DAT_06071208;
  puVar6 = PTR_DAT_060711d0;
  puVar5 = PTR_DAT_06071198;
  puVar4 = PTR_DAT_06071188;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x50) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_118,*(long *)(param_2 + 0x50),*(undefined8 *)PTR_DAT_060711e0);
                    /* try { // try from 029c7f10 to 02ac810f has its CatchHandler @ 029c7f10
                       catch() { ... } // from try @ 029c7f10 with catch @ 029c7f10
                       catch() { ... } // from try @ 029c8118 with catch @ 029c7f10
                       catch() { ... } // from try @ 029c820c with catch @ 029c7f10 */
    uStack_78 = uStack_110;
    uStack_80 = uStack_118;
    plStack_70 = plStack_108;
    while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)PTR_DAT_06071190), plVar16 = plStack_70,
          (uVar12 & 1) != 0) {
      if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = plStack_70[7];
      if (lVar11 != 0) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((*(int *)(lVar11 + 0x18) != 0) && (0 < (int)*(ulong *)(lVar11 + 0x18))) {
          uVar12 = 0;
          uVar17 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
          do {
            if (uVar17 <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            uVar21 = *(undefined8 *)(lVar11 + uVar12 * 8 + 0x20);
            plVar13 = (long *)thunk_FUN_0287a254(uVar21,*(undefined8 *)puVar6);
            if (plVar13 != (long *)0x0) {
              lVar18 = *plVar13;
              uVar17 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar17 != 0) {
                piVar20 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar20 + -2) == *(long *)puVar6) {
                    puVar14 = (undefined8 *)(lVar18 + (long)*piVar20 * 0x10 + 0x138);
                    goto LAB_029c7fd8;
                  }
                  uVar17 = uVar17 - 1;
                  piVar20 = piVar20 + 4;
                } while (uVar17 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar6,0);
LAB_029c7fd8:
              iVar9 = (*(code *)*puVar14)(plVar13,puVar14[1]);
              if (iVar9 != -1) {
                lVar18 = *plVar13;
                uVar17 = (ulong)*(ushort *)(lVar18 + 0x12e);
                if (uVar17 != 0) {
                  piVar20 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar20 + -2) == *(long *)puVar6) {
                      puVar14 = (undefined8 *)(lVar18 + (long)*piVar20 * 0x10 + 0x138);
                      goto LAB_029c8038;
                    }
                    uVar17 = uVar17 - 1;
                    piVar20 = piVar20 + 4;
                  } while (uVar17 != 0);
                }
                puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar6,0);
LAB_029c8038:
                uVar15 = (*(code *)*puVar14)(plVar13,puVar14[1]);
                _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1_28c8e78
                          (uVar15,0,uVar21,&lStack_68);
              }
            }
            uVar17 = (ulong)*(uint *)(lVar11 + 0x18);
            uVar12 = uVar12 + 1;
          } while ((long)uVar12 < (long)(int)*(uint *)(lVar11 + 0x18));
        }
      }
      if (plVar16[6] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_118,plVar16[6],*(undefined8 *)PTR_DAT_060711e8);
      uStack_98 = uStack_110;
      uStack_a0 = uStack_118;
      plStack_90 = plStack_108;
      while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_a0,*(undefined8 *)puVar4), (uVar12 & 1) != 0) {
        _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddUnitColorDetails_10_0_28c92d4
                  (plStack_90,&lStack_68);
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_a0,*(undefined8 *)PTR_DAT_06071168);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06071170);
                    /* try { // try from 029c8110 to 02ac8117 has its CatchHandler @ 029c8210 */
                    /* try { // try from 029c8118 to 02ac8203 has its CatchHandler @ 029c7f10 */
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071210);
    System_Collections_Generic_List_Int32Enum____ctor_358d734
              (lVar11,*(undefined8 *)PTR_DAT_06071200);
    if (lStack_68 != 0) {
      System_Collections_Generic_List_ValueTuple_Int32Enum__object__object____GetEnumerator_352501c
                (&uStack_118,lStack_68,*(undefined8 *)PTR_DAT_060711f0);
      uStack_c8 = uStack_110;
      uStack_d0 = uStack_118;
      lStack_b8 = lStack_100;
      plStack_c0 = plStack_108;
      lStack_b0 = lStack_f8;
      while (uVar12 = System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__object__object____MoveNext_4831ca8
                                (&uStack_d0,*(undefined8 *)PTR_DAT_06071180), (uVar12 & 1) != 0) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar18 = *(long *)(lVar11 + 0x10);
        lVar19 = *(long *)PTR_DAT_060711d8;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar3 = *(uint *)(lVar11 + 0x18);
        if (uVar3 < *(uint *)(lVar18 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar3 + 1;
          *(undefined4 *)(lVar18 + (long)(int)uVar3 * 4 + 0x20) = plStack_c0._0_4_;
        }
        else {
          System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                    (lVar11,(ulong)plStack_c0 & 0xffffffff,
                     *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
      }
      System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__object__object____Dispose_4831ca4
                (&uStack_d0,*(undefined8 *)PTR_DAT_06071160);
      uStack_d8 = param_3;
                    /* try { // try from 029c8204 to 02ac820b has its CatchHandler @ 029c820c */
                    /* catch() { ... } // from try @ 029c8204 with catch @ 029c820c
                       try { // try from 029c820c to 02ac822b has its CatchHandler @ 029c7f10 */
      puVar1 = (ulong *)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 029c8110 with catch @ 029c8210 */
      if ((param_3 & 0xff) != 0) {
        puVar1 = &uStack_d8;
      }
      uVar12 = *puVar1;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 029c822c to 02ac8477 has its CatchHandler @ 029c822c
                       catch() { ... } // from try @ 029c822c with catch @ 029c822c
                       catch() { ... } // from try @ 029c86d8 with catch @ 029c822c */
      _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_Int32Enum__314f718
                (lVar11,uVar12,*(undefined8 *)PTR_DAT_060711c0);
      if (lStack_68 != 0) {
        System_Collections_Generic_List_ValueTuple_Int32Enum__object__object____GetEnumerator_352501c
                  (&uStack_118,lStack_68,*(undefined8 *)PTR_DAT_060711f0);
        iVar9 = 0;
        uStack_c8 = uStack_110;
        uStack_d0 = uStack_118;
        lStack_b8 = lStack_100;
        plStack_c0 = plStack_108;
        lStack_b0 = lStack_f8;
        do {
          uVar12 = System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__object__object____MoveNext_4831ca8
                             (&uStack_d0,*(undefined8 *)PTR_DAT_06071180);
          lVar18 = lStack_b0;
          if ((uVar12 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_ValueTuple_Int32Enum__object__object____Dispose_4831ca4
                      (&uStack_d0,*(undefined8 *)PTR_DAT_06071160);
                    /* try { // try from 029c8510 to 02ac8517 has its CatchHandler @ 029c86fc */
                    /* try { // try from 029c851c to 02ac853b has its CatchHandler @ 029c86ec */
            return;
          }
          if (lStack_b8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_118,lStack_b8,*(undefined8 *)PTR_DAT_060711e8);
          uStack_98 = uStack_110;
          uStack_a0 = uStack_118;
          plStack_90 = plStack_108;
          while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                    (&uStack_a0,*(undefined8 *)puVar4), (uVar12 & 1) != 0) {
            if (plStack_90 != (long *)0x0) {
              bVar2 = *(byte *)(*(long *)puVar8 + 0x130);
              if ((bVar2 <= *(byte *)(*plStack_90 + 0x130)) &&
                 (*(long *)(*(long *)(*plStack_90 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar8
                 )) {
                lVar19 = _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794
                                   (plStack_90,0);
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029c8478 to 02ac8483 has its CatchHandler @ 029c86fc */
                  FUN_028c284c();
                }
                uVar10 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                   (lVar11,iVar9,*(undefined8 *)puVar7);
                if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                *(undefined4 *)(lVar19 + 0x14) = uVar10;
              }
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_a0,*(undefined8 *)PTR_DAT_06071168);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_118,lVar18,*(undefined8 *)PTR_DAT_060711f8);
          uStack_e8 = uStack_110;
          uStack_f0 = uStack_118;
          plStack_e0 = plStack_108;
          while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                    (&uStack_f0,*(undefined8 *)puVar5), plVar16 = plStack_e0,
                (uVar12 & 1) != 0) {
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar10 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                               (lVar11,iVar9,*(undefined8 *)puVar7);
            lVar18 = thunk_FUN_0287a254(plVar16,*(undefined8 *)puVar6);
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar19 = *(long *)puVar6;
            plVar16 = (long *)thunk_FUN_0287a254(plVar16,lVar19);
            lVar18 = *plVar16;
            uVar12 = (ulong)*(ushort *)(lVar18 + 0x12e);
            if (uVar12 != 0) {
              piVar20 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
              do {
                if (*(long *)(piVar20 + -2) == lVar19) {
                  puVar14 = (undefined8 *)(lVar18 + (long)(*piVar20 + 1) * 0x10 + 0x138);
                  goto LAB_029c8420;
                }
                uVar12 = uVar12 - 1;
                piVar20 = piVar20 + 4;
              } while (uVar12 != 0);
            }
            puVar14 = (undefined8 *)FUN_028afe54(plVar16,lVar19,1);
LAB_029c8420:
            (*(code *)*puVar14)(plVar16,uVar10,puVar14[1]);
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_f0,*(undefined8 *)PTR_DAT_06071178);
          iVar9 = iVar9 + 1;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

