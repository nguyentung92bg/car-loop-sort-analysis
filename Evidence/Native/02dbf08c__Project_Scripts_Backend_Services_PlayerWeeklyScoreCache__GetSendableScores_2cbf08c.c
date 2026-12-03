/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetSendableScores
System_Collections_Generic_IReadOnlyList_CachedWeeklyScoreEntry__o* _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScores (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetSendableScores
   System_Collections_Generic_IReadOnlyList_CachedWeeklyScoreEntry__o*
   _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScores
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScores_2cbf08c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_06088410;
                    /* catch() { ... } // from try @ 02dbed78 with catch @ 02dbf08c */
  puVar1 = PTR_DAT_06087c10;
                    /* catch() { ... } // from try @ 02dbed58 with catch @ 02dbf090 */
                    /* catch() { ... } // from try @ 02dbebdc with catch @ 02dbf094 */
                    /* catch() { ... } // from try @ 02dbed50 with catch @ 02dbf098 */
                    /* catch() { ... } // from try @ 02dbf034 with catch @ 02dbf09c */
                    /* catch() { ... } // from try @ 02dbf030 with catch @ 02dbf0a0 */
                    /* catch() { ... } // from try @ 02dbeffc with catch @ 02dbf0a4
                       catch() { ... } // from try @ 02dbf048 with catch @ 02dbf0a4 */
                    /* catch() { ... } // from try @ 02dbeddc with catch @ 02dbf0a8 */
                    /* catch() { ... } // from try @ 02dbecf8 with catch @ 02dbf0ac */
                    /* catch() { ... } // from try @ 02dbeca4 with catch @ 02dbf0b0 */
                    /* catch() { ... } // from try @ 02dbec78 with catch @ 02dbf0b4 */
  if ((bRam000000000646f8c3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02dbec6c with catch @ 02dbf0b8 */
                    /* catch() { ... } // from try @ 02dbec50 with catch @ 02dbf0bc */
                    /* catch() { ... } // from try @ 02dbec48 with catch @ 02dbf0c0 */
    FUN_028c25b8(PTR_DAT_06088418);
                    /* catch() { ... } // from try @ 02dbf02c with catch @ 02dbf0c4 */
                    /* catch() { ... } // from try @ 02dbeeb0 with catch @ 02dbf0c8
                       catch() { ... } // from try @ 02dbf03c with catch @ 02dbf0c8 */
                    /* catch() { ... } // from try @ 02dbecd0 with catch @ 02dbf0cc */
    FUN_028c25b8(PTR_DAT_06088420);
                    /* catch() { ... } // from try @ 02dbf024 with catch @ 02dbf0d0 */
                    /* catch() { ... } // from try @ 02dbebc4 with catch @ 02dbf0d4 */
                    /* catch() { ... } // from try @ 02dbf01c with catch @ 02dbf0d8 */
    FUN_028c25b8(PTR_DAT_06088428);
                    /* catch() { ... } // from try @ 02dbf018 with catch @ 02dbf0dc */
                    /* catch() { ... } // from try @ 02dbf014 with catch @ 02dbf0e0 */
                    /* catch() { ... } // from try @ 02dbec0c with catch @ 02dbf0e4
                       catch() { ... } // from try @ 02dbf020 with catch @ 02dbf0e4 */
    FUN_028c25b8(PTR_DAT_06087c10);
                    /* catch() { ... } // from try @ 02dbf00c with catch @ 02dbf0e8 */
                    /* catch() { ... } // from try @ 02dbeac0 with catch @ 02dbf0ec
                       catch() { ... } // from try @ 02dbeed0 with catch @ 02dbf0ec */
                    /* catch() { ... } // from try @ 02dbec20 with catch @ 02dbf0f0
                       catch() { ... } // from try @ 02dbf028 with catch @ 02dbf0f0 */
    FUN_028c25b8(PTR_DAT_06088430);
                    /* catch() { ... } // from try @ 02dbeb54 with catch @ 02dbf0f4
                       catch() { ... } // from try @ 02dbee5c with catch @ 02dbf0f4 */
                    /* catch() { ... } // from try @ 02dbeee8 with catch @ 02dbf0f8
                       catch() { ... } // from try @ 02dbf010 with catch @ 02dbf0f8 */
    FUN_028c25b8(PTR_DAT_06088410);
    bRam000000000646f8c3 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02dbf110 to 02ebf127 has its CatchHandler @ 02dbf204 */
  System_Object___ctor_4ef61b4(lVar4,0);
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded_2cbecd4(param_1);
                    /* try { // try from 02dbf128 to 02ebf1f3 has its CatchHandler @ 02dbe9fc */
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScoresInternal_2cbedd4
            (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc();
  uVar5 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4();
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    puVar3 = PTR_DAT_06088430;
    puVar2 = PTR_DAT_06088420;
    puVar1 = PTR_DAT_06088418;
    if (*(long *)(param_1 + 0x10) != 0) {
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088428);
      System_Func_object__bool____ctor_4a60944(uVar5,lVar4,*(undefined8 *)puVar3,0);
      lVar4 = System_Linq_Enumerable__Where_object__313c6b0(uVar7,uVar5,*(undefined8 *)puVar2);
      lVar6 = *(long *)puVar1;
      if (*(long *)(lVar6 + 0x38) == 0) {
        FUN_028afdac(lVar6);
      }
      if (lVar4 != 0) {
        if ((*(byte *)(*(long *)(*(long *)(lVar6 + 0x38) + 8) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        uVar5 = thunk_FUN_0287a350();
        System_Collections_Generic_List_object____ctor_35b30e4
                  (uVar5,lVar4,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
        return uVar5;
      }
      uVar5 = thunk_FUN_0284d920(PTR_DAT_06073d30);
      uVar5 = System_Linq_Error__ArgumentNull_514ccb4(uVar5,0);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,lVar6);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

