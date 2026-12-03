/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$GetPlayableLevelIds
System_Collections_Generic_List_string__o* _GameCore_Scripts_Levels_LevelsCollection__GetPlayableLevelIds (_GameCore_Scripts_Levels_LevelsCollection_o* __this, System_Collections_Generic_List_string__o* levelIds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$GetPlayableLevelIds
   System_Collections_Generic_List_string__o*
   _GameCore_Scripts_Levels_LevelsCollection__GetPlayableLevelIds
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, System_Collections_Generic_List_string__o*
   levelIds, const MethodInfo* method); */

long _GameCore_Scripts_Levels_LevelsCollection__GetPlayableLevelIds_291aed4
               (long param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646d8d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_0606da00);
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606da28);
    FUN_028c25b8(PTR_DAT_06073378);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606ded8);
                    /* try { // try from 02a1af88 to 02b1af9b has its CatchHandler @ 02a1aff0 */
    bRam000000000646d8d6 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  plVar15 = (long *)(param_1 + 0x40);
  if (*plVar15 == 0) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a1b13c;
    uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
                    /* try { // try from 02a1afb4 to 02b1afbb has its CatchHandler @ 02a1afc0 */
                    /* try { // try from 02a1afbc to 02b1b00b has its CatchHandler @ 02a1aeb0 */
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
                    /* catch() { ... } // from try @ 02a1afb4 with catch @ 02a1afc0 */
    System_Collections_Generic_HashSet_object____ctor_4ad3af0
              (lVar9,uVar14,*(undefined8 *)PTR_DAT_06072fc8);
    *plVar15 = lVar9;
    thunk_FUN_028d9024(plVar15,lVar9);
  }
  puVar8 = PTR_DAT_06073378;
  puVar7 = PTR_DAT_06072fc0;
  puVar6 = PTR_DAT_0606def8;
  puVar5 = PTR_DAT_0606da28;
  puVar4 = PTR_DAT_0606da00;
  puVar3 = PTR_DAT_0606d9f8;
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02a1af88 with catch @ 02a1aff0 */
                    /* try { // try from 02a1b00c to 02b1b097 has its CatchHandler @ 02a1b00c
                       catch() { ... } // from try @ 02a1b00c with catch @ 02a1b00c
                       catch() { ... } // from try @ 02a1b0a0 with catch @ 02a1b00c */
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
    System_Collections_Generic_List_object____ctor_35b302c(lVar9,uVar1,*(undefined8 *)puVar8);
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,param_2,*(undefined8 *)puVar5);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    while( true ) {
      do {
        uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_80,*(undefined8 *)puVar4);
        uVar14 = uStack_70;
        if ((uVar10 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)puVar3);
          return lVar9;
        }
        if (*plVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar10 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                           (*plVar15,uStack_70,*(undefined8 *)puVar7);
      } while (((uVar10 & 1) == 0) &&
              (uVar10 = _GameCore_Scripts_Levels_LevelsCollection__IsLevelFileAvailable_291ae54
                                  (param_1,uVar14), (uVar10 & 1) == 0
                    /* try { // try from 02a1b098 to 02b1b09f has its CatchHandler @ 02a1b0a4 */));
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02a1b0a0 to 02b1b0bf has its CatchHandler @ 02a1b00c */
                    /* catch() { ... } // from try @ 02a1b098 with catch @ 02a1b0a4 */
      lVar12 = *(long *)(lVar9 + 0x10);
      lVar13 = *(long *)puVar6;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar12 == 0) break;
      uVar2 = *(uint *)(lVar9 + 0x18);
      if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                    /* try { // try from 02a1b0d0 to 02b1b0d3 has its CatchHandler @ 02a1b0e0 */
        *(uint *)(lVar9 + 0x18) = uVar2 + 1;
        puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20);
        *puVar11 = uVar14;
        thunk_FUN_028d9024(puVar11,uVar14);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1b0d0 with catch @ 02a1b0e0
                        */
      }
      else {
                    /* try { // try from 02a1b0e4 to 02b1b1bb has its CatchHandler @ 02a1b0e4
                       catch() { ... } // from try @ 02a1b0e4 with catch @ 02a1b0e4
                       catch() { ... } // from try @ 02a1b6bc with catch @ 02a1b0e4 */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar9,uVar14,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a1b13c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

