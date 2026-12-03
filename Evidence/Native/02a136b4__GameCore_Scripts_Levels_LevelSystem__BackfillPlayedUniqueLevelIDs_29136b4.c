/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$BackfillPlayedUniqueLevelIDs
void _GameCore_Scripts_Levels_LevelSystem__BackfillPlayedUniqueLevelIDs (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_Collections_Generic_List_string__o* ids, int32_t endIndexExclusive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$BackfillPlayedUniqueLevelIDs
   void _GameCore_Scripts_Levels_LevelSystem__BackfillPlayedUniqueLevelIDs
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_Collections_Generic_List_string__o* ids,
   int32_t endIndexExclusive, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__BackfillPlayedUniqueLevelIDs_29136b4
               (undefined8 param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  int iStack_54;
  
  if ((bRam000000000646d8b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072ff0);
                    /* try { // try from 02a136f0 to 02b13737 has its CatchHandler @ 02a13820 */
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606d970);
                    /* try { // try from 02a13748 to 02b13757 has its CatchHandler @ 02a137ec */
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06072908);
    FUN_028c25b8(PTR_DAT_06072ff8);
    bRam000000000646d8b6 = 1;
  }
  if ((param_2 != 0) && (0 < param_3)) {
                    /* try { // try from 02a13790 to 02b13793 has its CatchHandler @ 02a137f0 */
    uVar1 = *(undefined4 *)(param_2 + 0x18);
                    /* try { // try from 02a13794 to 02b137df has its CatchHandler @ 02a13614 */
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar6 = System_Math__Min_4eb3cd0(param_3,uVar1,0);
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
                    /* try { // try from 02a137e0 to 02b137e7 has its CatchHandler @ 02a13820 */
                    /* try { // try from 02a137e8 to 02b1383b has its CatchHandler @ 02a13614 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a13748 with catch @ 02a137ec
                        */
    System_Collections_Generic_HashSet_object____ctor_4ad3af0
              (lVar9,uVar8,*(undefined8 *)PTR_DAT_06072fc8);
    puVar5 = PTR_DAT_06072ff0;
    puVar4 = PTR_DAT_0606f758;
    puVar3 = PTR_DAT_0606def8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a13790 with catch @ 02a137f0
                        */
    if (0 < iVar6) {
      iVar7 = 0;
      iVar15 = 0;
      do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a136f0 with catch @ 02a13820
                       catch(type#1 @ 00000000) { ... } // from try @ 02a137e0 with catch @ 02a13820
                        */
        uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar15,*(undefined8 *)puVar4);
        uVar10 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
        if ((uVar10 & 1) == 0) {
          if (lVar9 == 0) goto LAB_02a139c8;
          uVar10 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                             (lVar9,uVar8,*(undefined8 *)puVar5);
          if ((uVar10 & 1) != 0) {
            lVar11 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1)
            ;
            if (lVar11 == 0) goto LAB_02a139c8;
            lVar12 = *(long *)(lVar11 + 0x10);
            lVar14 = *(long *)puVar3;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar12 == 0) goto LAB_02a139c8;
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20);
              *puVar13 = uVar8;
              thunk_FUN_028d9024(puVar13,uVar8);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar11,uVar8,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            iVar7 = iVar7 + 1;
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar6 != iVar15);
      if (0 < iVar7) {
        iStack_54 = iVar7;
        uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_54);
        uVar8 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06072ff8,uVar8,0);
        _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar8,0,0);
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar8,0);
        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06071070);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                  (*(undefined8 *)PTR_DAT_06072908,uVar8,0);
                    /* try { // try from 02a13980 to 02b139ef has its CatchHandler @ 02a13980
                       catch() { ... } // from try @ 02a13980 with catch @ 02a13980
                       catch() { ... } // from try @ 02a13a04 with catch @ 02a13980 */
        lVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
        if (lVar9 == 0) {
LAB_02a139c8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar6 = *(int *)(lVar9 + 0x18);
        iVar7 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
        if (iVar7 < iVar6) {
          lVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
          if (lVar9 == 0) goto LAB_02a139c8;
          _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620
                    (lVar9,*(undefined4 *)(lVar9 + 0x18));
        }
      }
    }
  }
  return;
}

