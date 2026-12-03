/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$CacheScore
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__CacheScore (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$CacheScore
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__CacheScore
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, int32_t score, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__CacheScore_2cbeb5c
               (long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam000000000646f8c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060883e0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060883e8);
    FUN_028c25b8(PTR_DAT_06087c10);
    bRam000000000646f8c2 = 1;
  }
  puVar2 = PTR_DAT_06087c10;
  if (param_2 < 1) {
                    /* try { // try from 02dbec9c to 02ebeca3 has its CatchHandler @ 02dbf06c */
    return;
  }
                    /* try { // try from 02dbebc4 to 02ebebcb has its CatchHandler @ 02dbf0d4 */
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded_2cbecd4(param_1);
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScoresInternal_2cbedd4
            (param_1);
                    /* try { // try from 02dbebdc to 02ebebe7 has its CatchHandler @ 02dbf094 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc();
  if (*(long *)(param_1 + 0x10) != 0) {
    lVar11 = *(long *)(*(long *)(param_1 + 0x10) + 0x10);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883e0);
                    /* try { // try from 02dbec0c to 02ebec17 has its CatchHandler @ 02dbf0e4 */
    System_Object___ctor_4ef61b4(lVar5,0);
    puVar2 = PTR_DAT_060711c8;
    if (lVar5 != 0) {
                    /* try { // try from 02dbec20 to 02ebec37 has its CatchHandler @ 02dbf0f0 */
      *(int *)(lVar5 + 0x10) = param_2;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeSeconds_2d091c4(uVar4,0);
      *(undefined8 *)(lVar5 + 0x18) = uVar4;
      if (lVar11 != 0) {
                    /* try { // try from 02dbec48 to 02ebec4f has its CatchHandler @ 02dbf0c0 */
                    /* try { // try from 02dbec50 to 02ebec5f has its CatchHandler @ 02dbf0bc */
        lVar9 = *(long *)(lVar11 + 0x10);
        lVar10 = *(long *)PTR_DAT_060883e8;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar11 + 0x18);
                    /* try { // try from 02dbec6c to 02ebec73 has its CatchHandler @ 02dbf0b8 */
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    /* try { // try from 02dbec78 to 02ebec83 has its CatchHandler @ 02dbf0b4 */
            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
            plVar6 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *plVar6 = lVar5;
            thunk_FUN_028d9024(plVar6,lVar5);
          }
          else {
                    /* try { // try from 02dbeca4 to 02ebecaf has its CatchHandler @ 02dbf0b0 */
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar11,lVar5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          puVar2 = PTR_DAT_06070ee8;
          if ((bRam000000000646f8cd & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070ee8);
            FUN_028c25b8(PTR_DAT_06071070);
            FUN_028c25b8(PTR_DAT_06088408);
            bRam000000000646f8cd = 1;
          }
          puVar3 = PTR_DAT_06071070;
          uVar4 = *(undefined8 *)(param_1 + 0x10);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar2 = PTR_DAT_06088408;
          uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar4,0);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar3);
          }
          uVar7 = *(undefined8 *)puVar2;
          if (pcRam0000000006480490 == (code *)0x0) {
            pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
          }
          uVar8 = (*pcRam0000000006480490)(uVar7,uVar4);
          if ((uVar8 & 1) != 0) {
            return;
          }
          thunk_FUN_0284d920(PTR_DAT_060dff38);
          uVar4 = thunk_FUN_0287a350();
          uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
          UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar7);
          uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar4,uVar7);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02dbecd0 to 02ebece3 has its CatchHandler @ 02dbf0cc */
  FUN_028c284c();
}

