/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$AreAllUniqueLevelsPlayed
bool _GameCore_Scripts_Levels_LevelSystem__AreAllUniqueLevelsPlayed (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$AreAllUniqueLevelsPlayed
   bool _GameCore_Scripts_Levels_LevelSystem__AreAllUniqueLevelsPlayed
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelSystem__AreAllUniqueLevelsPlayed_2912b3c(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060728f0;
                    /* try { // try from 02a12b40 to 02b12b5f has its CatchHandler @ 02a12b40
                       catch() { ... } // from try @ 02a12b40 with catch @ 02a12b40
                       catch() { ... } // from try @ 02a12b68 with catch @ 02a12b40 */
                    /* try { // try from 02a12b60 to 02b12b67 has its CatchHandler @ 02a12b80 */
  if ((bRam000000000646d889 & 1) == 0) {
                    /* try { // try from 02a12b68 to 02b12b93 has its CatchHandler @ 02a12b40 */
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_0606da00);
                    /* catch() { ... } // from try @ 02a12b60 with catch @ 02a12b80 */
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06072fc0);
                    /* catch() { ... } // from try @ 02a12c3c with catch @ 02a12b94 */
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606da28);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060728f0);
    bRam000000000646d889 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 02a12be4 to 02b12bef has its CatchHandler @ 02a12c5c */
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18), lVar6 != 0)) {
    iVar5 = *(int *)(lVar6 + 0x18);
    lVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
    if (lVar7 != 0) {
      iVar1 = *(int *)(lVar7 + 0x18);
      if (iVar5 == 0) {
        lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar2);
        if (lVar6 == 0) goto LAB_02a12d10;
                    /* try { // try from 02a12c34 to 02b12c3b has its CatchHandler @ 02a12c40 */
        iVar5 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14();
                    /* try { // try from 02a12c3c to 02b12c6f has its CatchHandler @ 02a12b94 */
                    /* catch() { ... } // from try @ 02a12c34 with catch @ 02a12c40 */
        bVar4 = iVar5 + 1 <= iVar1;
      }
      else if (iVar1 < *(int *)(lVar6 + 0x18)) {
                    /* try { // try from 02a12c20 to 02b12c33 has its CatchHandler @ 02a12c58 */
        bVar4 = false;
      }
      else {
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
                    /* catch() { ... } // from try @ 02a12c20 with catch @ 02a12c58 */
                    /* catch() { ... } // from try @ 02a12be4 with catch @ 02a12c5c */
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
        System_Collections_Generic_HashSet_object____ctor_4ad3af0
                  (lVar7,uVar8,*(undefined8 *)PTR_DAT_06072fc8);
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_48,lVar6,*(undefined8 *)PTR_DAT_0606da28);
        puVar3 = PTR_DAT_06072fc0;
        puVar2 = PTR_DAT_0606da00;
                    /* try { // try from 02a12c98 to 02b12c9b has its CatchHandler @ 02a12cb0 */
        do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a12c98 with catch @ 02a12cb0
                        */
          uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_48,*(undefined8 *)puVar2);
          if ((uVar9 & 1) == 0) {
            iVar5 = 7;
            goto LAB_02a12cdc;
          }
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a12cec with catch @ 02a12d0c
                        */
            FUN_028c284c();
          }
          uVar9 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                            (lVar7,uStack_38,*(undefined8 *)puVar3);
        } while ((uVar9 & 1) != 0);
        iVar5 = 6;
LAB_02a12cdc:
                    /* try { // try from 02a12cec to 02b12cef has its CatchHandler @ 02a12d0c */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)PTR_DAT_0606d9f8);
        bVar4 = iVar5 != 6;
      }
      return bVar4;
    }
  }
LAB_02a12d10:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

