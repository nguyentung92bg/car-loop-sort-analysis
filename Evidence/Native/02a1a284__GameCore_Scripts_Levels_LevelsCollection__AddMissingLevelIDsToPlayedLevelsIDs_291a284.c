/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$AddMissingLevelIDsToPlayedLevelsIDs
void _GameCore_Scripts_Levels_LevelsCollection__AddMissingLevelIDsToPlayedLevelsIDs (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$AddMissingLevelIDsToPlayedLevelsIDs
   void _GameCore_Scripts_Levels_LevelsCollection__AddMissingLevelIDsToPlayedLevelsIDs
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__AddMissingLevelIDsToPlayedLevelsIDs_291a284
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646d8d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a1a2c8 to 02b1a4ab has its CatchHandler @ 02a1a514 */
    FUN_028c25b8(PTR_DAT_0606f648);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_06073358);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06072908);
    bRam000000000646d8d3 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
    uVar8 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
    if ((uVar8 & 1) != 0) {
      return;
    }
    if ((*(long *)(param_1 + 0x28) != 0) && (**(long **)(*(long *)puVar2 + 0xb8) != 0)) {
      lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
      uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
      if (lVar11 != 0) {
        iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (lVar11,uVar7,*(undefined8 *)PTR_DAT_06072fe0);
        if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
            (lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                (**(long **)(*(long *)puVar2 + 0xb8)),
            **(long **)(*(long *)puVar2 + 0xb8) != 0)) &&
           (uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8(), lVar11 != 0))
        {
          uVar5 = System_Collections_Generic_List_object___Contains_35b3b80
                            (lVar11,uVar7,*(undefined8 *)PTR_DAT_06073170);
          if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
             (lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                 (**(long **)(*(long *)puVar2 + 0xb8)), lVar11 != 0)) {
            iVar4 = iVar4 + (uVar5 & 1);
            if (iVar4 <= *(int *)(lVar11 + 0x18)) {
                    /* try { // try from 02a1a584 to 02b1a767 has its CatchHandler @ 02a1a7d0 */
              return;
            }
            if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
               (lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(),
               lVar11 != 0)) {
              iVar6 = *(int *)(lVar11 + 0x18);
              *(undefined4 *)(lVar11 + 0x18) = 0;
              *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
              if (0 < iVar6) {
                System_Array__Clear_4ed59b0(*(undefined8 *)(lVar11 + 0x10),0,iVar6,0);
              }
              if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8();
                    /* try { // try from 02a1a4ac to 02b1a52b has its CatchHandler @ 02a1a270 */
                if ((((*(long *)(param_1 + 0x28) != 0) &&
                     (lVar9 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar9 != 0)) &&
                    (uVar7 = System_Collections_Generic_List_object___GetRange_35b4460
                                       (lVar9,0,iVar4,*(undefined8 *)PTR_DAT_06073358), lVar11 != 0)
                    ) && (System_Collections_Generic_List_object___AddRange_35b39fc
                                    (lVar11,uVar7,*(undefined8 *)PTR_DAT_0606f648),
                         **(long **)(*(long *)puVar2 + 0xb8) != 0)) {
                  uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8();
                  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
                  }
                  uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar7,0);
                  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)PTR_DAT_06071070);
                  }
                    /* catch() { ... } // from try @ 02a1a2c8 with catch @ 02a1a514 */
                  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                            (*(undefined8 *)PTR_DAT_06072908,uVar7,0);
                    /* catch() { ... } // from try @ 02a1a768 with catch @ 02a1a52c */
                  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
                      (lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                          (), lVar11 != 0)) &&
                     (**(long **)(*(long *)puVar2 + 0xb8) != 0)) {
                    iVar4 = *(int *)(lVar11 + 0x18);
                    iVar6 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
                    if (iVar4 <= iVar6) {
                      return;
                    }
                    if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
                       (lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                           (), puVar2 = PTR_DAT_06071070, lVar11 != 0)) {
                      uVar1 = *(undefined4 *)(lVar11 + 0x18);
                      if ((bRam000000000646d898 & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06071070);
                        FUN_028c25b8(PTR_DAT_06073090);
                        bRam000000000646d898 = 1;
                      }
                      puVar3 = PTR_DAT_06073090;
                      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      uVar7 = *(undefined8 *)puVar3;
                      if (pcRam0000000006480480 == (code *)0x0) {
                        pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,uVar1,0);
                      }
                      uVar8 = (*pcRam0000000006480480)(uVar7,uVar1);
                      if ((uVar8 & 1) == 0) {
                        thunk_FUN_0284d920(PTR_DAT_060dff38);
                        uVar7 = thunk_FUN_0287a350();
                        uVar10 = thunk_FUN_0284d920(PTR_DAT_060dff40);
                        UnityEngine_PlayerPrefsException___ctor_586262c(uVar7,uVar10);
                        uVar10 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
                        FUN_028c271c(uVar7,uVar10);
                      }
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

