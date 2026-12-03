/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SetLoopLevels
void _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o* levelCollection, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1ac74) */
/* WARNING: Removing unreachable block (ram,0x02a1ab30) */
/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SetLoopLevels
   void _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o*
   levelCollection, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646d8da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_0606da00);
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06072fc0);
                    /* catch() { ... } // from try @ 02a1a584 with catch @ 02a1a7d0 */
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
                    /* catch() { ... } // from try @ 02a1a86c with catch @ 02a1a7e8 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06073360);
    FUN_028c25b8(PTR_DAT_06073368);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_0606da28);
                    /* try { // try from 02a1a840 to 02b1a86b has its CatchHandler @ 02a1a8d4 */
    FUN_028c25b8(PTR_DAT_06073370);
    bRam000000000646d8da = 1;
  }
  puVar2 = PTR_DAT_06072fc8;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  iStack_84 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 02a1a86c to 02b1a8eb has its CatchHandler @ 02a1a7e8 */
    uVar15 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x18);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
    System_Collections_Generic_HashSet_object____ctor_4ad3af0(lVar7,uVar15,*(undefined8 *)puVar2);
    if ((param_2 != 0) && (lVar12 = *(long *)(param_1 + 0x20), lVar12 != 0)) {
      lVar11 = *(long *)(lVar12 + 0x18);
      *(undefined8 *)(lVar12 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      if (lVar11 != 0) {
        iVar6 = *(int *)(lVar11 + 0x18);
        *(undefined4 *)(lVar11 + 0x18) = 0;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (0 < iVar6) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar11 + 0x10),0,iVar6,0);
        }
        puVar5 = PTR_DAT_06073368;
        puVar4 = PTR_DAT_06072fc0;
        puVar3 = PTR_DAT_0606e130;
        puVar2 = PTR_DAT_0606da00;
                    /* catch() { ... } // from try @ 02a1a840 with catch @ 02a1a8d4 */
        if (*(long *)(param_2 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 02a1a970 with catch @ 02a1a8ec */
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_a0,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_0606da28);
          uStack_78 = uStack_98;
          uStack_80 = uStack_a0;
          uStack_70 = uStack_90;
          do {
            do {
              uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_80,*(undefined8 *)puVar2);
              uVar15 = uStack_70;
              if ((uVar8 & 1) == 0) {
                    /* try { // try from 02a1abf0 to 02b1ac03 has its CatchHandler @ 02a1ac30 */
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_80,*(undefined8 *)PTR_DAT_0606d9f8);
                    /* try { // try from 02a1ac04 to 02b1ac47 has its CatchHandler @ 02a1aba8 */
                return;
              }
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar8 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                                (lVar7,uStack_70,*(undefined8 *)puVar4);
                    /* try { // try from 02a1a944 to 02b1a96f has its CatchHandler @ 02a1a9d8 */
            } while (((uVar8 & 1) == 0) ||
                    (uVar8 = System_Int32__TryParse_4eb08fc(uVar15,&iStack_84,0), (uVar8 & 1) == 0))
            ;
            lVar12 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                               (*(undefined8 *)PTR_DAT_06073370);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02a1a970 to 02b1a9ef has its CatchHandler @ 02a1a8ec */
            plVar9 = (long *)_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatureTriggerLevels_2b88f24
                                       (lVar12,0);
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar12 = *plVar9;
            uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar8 != 0) {
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06073360) {
                  puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                  goto LAB_02a1a9d4;
                }
                uVar8 = uVar8 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06073360,0);
LAB_02a1a9d4:
                    /* catch() { ... } // from try @ 02a1a944 with catch @ 02a1a9d8 */
            plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            do {
              lVar12 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar8 != 0) {
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                    puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                    goto LAB_02a1aa34;
                  }
                  uVar8 = uVar8 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar8 != 0);
              }
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02a1aa34:
              uVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
              uVar16 = uVar8 & 0xffffffff;
              if ((uVar8 & 1) == 0) {
                uVar16 = 0;
                break;
              }
              lVar12 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar8 != 0) {
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                    puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                    goto LAB_02a1aa94;
                  }
                  uVar8 = uVar8 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar8 != 0);
              }
                    /* catch() { ... } // from try @ 02a1aad8 with catch @ 02a1aa7c */
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02a1aa94:
              iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
            } while (iVar6 != iStack_84);
            if (plVar9 != (long *)0x0) {
                    /* try { // try from 02a1aac4 to 02b1aad7 has its CatchHandler @ 02a1ab04 */
              lVar12 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    /* try { // try from 02a1aad8 to 02b1ab1b has its CatchHandler @ 02a1aa7c */
              if (uVar8 != 0) {
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0606da20) {
                    puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                    goto LAB_02a1ab18;
                  }
                  uVar8 = uVar8 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar8 != 0);
              }
                    /* catch() { ... } // from try @ 02a1aac4 with catch @ 02a1ab04 */
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02a1ab18:
              (*(code *)*puVar10)(plVar9,puVar10[1]);
            }
            if ((uVar16 & 1) == 0) {
              if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x18);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar11 = *(long *)(lVar12 + 0x10);
              lVar13 = *(long *)PTR_DAT_0606def8;
              *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(uint *)(lVar12 + 0x18);
              if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                *puVar10 = uVar15;
                thunk_FUN_028d9024(puVar10,uVar15);
              }
              else {
                    /* catch() { ... } // from try @ 02a1ac04 with catch @ 02a1aba8 */
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar12,uVar15,
                           *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
              }
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

