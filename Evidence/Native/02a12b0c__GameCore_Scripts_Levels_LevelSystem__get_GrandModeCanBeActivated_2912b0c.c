/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_GrandModeCanBeActivated
bool _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_GrandModeCanBeActivated
   bool _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 02a12ac0 with catch @ 02a12b10 */
  uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if (((uVar6 & 1) != 0) ||
     (uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0(),
     puVar2 = PTR_DAT_060728f0, (uVar6 & 1) == 0)) {
    return false;
  }
  if ((bRam000000000646d889 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_0606da00);
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06072fc0);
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
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) &&
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 != 0)) {
    iVar5 = *(int *)(lVar7 + 0x18);
    lVar8 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
    if (lVar8 != 0) {
      iVar1 = *(int *)(lVar8 + 0x18);
      if (iVar5 == 0) {
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar2);
        if (lVar7 == 0) goto LAB_02a12d10;
        iVar5 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14();
        bVar4 = iVar5 + 1 <= iVar1;
      }
      else if (iVar1 < *(int *)(lVar7 + 0x18)) {
        bVar4 = false;
      }
      else {
        uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
        System_Collections_Generic_HashSet_object____ctor_4ad3af0
                  (lVar8,uVar9,*(undefined8 *)PTR_DAT_06072fc8);
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_48,lVar7,*(undefined8 *)PTR_DAT_0606da28);
        puVar3 = PTR_DAT_06072fc0;
        puVar2 = PTR_DAT_0606da00;
        do {
          uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_48,*(undefined8 *)puVar2);
          if ((uVar6 & 1) == 0) {
            iVar5 = 7;
            goto LAB_02a12cdc;
          }
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar6 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                            (lVar8,uStack_38,*(undefined8 *)puVar3);
        } while ((uVar6 & 1) != 0);
        iVar5 = 6;
LAB_02a12cdc:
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

