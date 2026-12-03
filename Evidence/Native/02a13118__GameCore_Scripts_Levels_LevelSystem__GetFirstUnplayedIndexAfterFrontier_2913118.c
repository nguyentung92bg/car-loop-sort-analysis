/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetFirstUnplayedIndexAfterFrontier
int32_t _GameCore_Scripts_Levels_LevelSystem__GetFirstUnplayedIndexAfterFrontier (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_Collections_Generic_List_string__o* ids, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetFirstUnplayedIndexAfterFrontier
   int32_t _GameCore_Scripts_Levels_LevelSystem__GetFirstUnplayedIndexAfterFrontier
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_Collections_Generic_List_string__o* ids,
   const MethodInfo* method); */

int _GameCore_Scripts_Levels_LevelSystem__GetFirstUnplayedIndexAfterFrontier_2913118
              (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  puVar3 = PTR_DAT_06072fd0;
  puVar2 = PTR_DAT_06072fc8;
  if ((bRam000000000646d88c & 1) == 0) {
                    /* try { // try from 02a13150 to 02b1315b has its CatchHandler @ 02a1326c */
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646d88c = 1;
  }
  uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
                    /* try { // try from 02a131a0 to 02b131db has its CatchHandler @ 02a13268 */
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_HashSet_object____ctor_4ad3af0(lVar5,uVar4,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_06072fc0;
  puVar2 = PTR_DAT_0606f758;
  if (param_2 != 0) {
    iVar7 = *(int *)(param_2 + 0x18);
    iVar8 = 0;
    if (0 < iVar7) {
                    /* try { // try from 02a131dc to 02b131ff has its CatchHandler @ 02a1310c */
      iVar9 = -1;
      do {
        uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar8,*(undefined8 *)puVar2);
        if (lVar5 == 0) goto LAB_02a13278;
                    /* try { // try from 02a13200 to 02b13213 has its CatchHandler @ 02a13250 */
        uVar6 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                          (lVar5,uVar4,*(undefined8 *)puVar3);
        iVar7 = *(int *)(param_2 + 0x18);
        iVar1 = iVar8;
        if ((uVar6 & 1) == 0) {
          iVar1 = iVar9;
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar1;
      } while (iVar8 < iVar7);
      iVar8 = iVar1 + 1;
    }
    while( true ) {
      if (iVar7 <= iVar8) {
                    /* catch() { ... } // from try @ 02a131a0 with catch @ 02a13268 */
                    /* catch() { ... } // from try @ 02a13150 with catch @ 02a1326c */
        return -1;
      }
                    /* try { // try from 02a1322c to 02b13233 has its CatchHandler @ 02a13238 */
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar8,*(undefined8 *)puVar2);
                    /* try { // try from 02a13234 to 02b1327f has its CatchHandler @ 02a1310c */
      if (lVar5 == 0) break;
                    /* catch() { ... } // from try @ 02a1322c with catch @ 02a13238 */
      uVar6 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                        (lVar5,uVar4,*(undefined8 *)puVar3);
      if ((uVar6 & 1) == 0) {
        return iVar8;
      }
      iVar7 = *(int *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 02a13200 with catch @ 02a13250 */
      iVar8 = iVar8 + 1;
    }
  }
LAB_02a13278:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

