/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$PruneExpiredScoresInternal
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScoresInternal (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$PruneExpiredScoresInternal
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScoresInternal
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScoresInternal_2cbedd4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_060883f8;
  puVar1 = PTR_DAT_06087c10;
                    /* try { // try from 02dbeddc to 02ebedef has its CatchHandler @ 02dbf0a8 */
  if ((bRam000000000646f8c7 & 1) == 0) {
                    /* try { // try from 02dbee04 to 02ebee0b has its CatchHandler @ 02dbf080 */
    FUN_028c25b8(PTR_DAT_060883b8);
    FUN_028c25b8(PTR_DAT_06087c10);
    FUN_028c25b8(PTR_DAT_060883c0);
                    /* try { // try from 02dbee24 to 02ebee2b has its CatchHandler @ 02dbf05c */
    FUN_028c25b8(PTR_DAT_06088400);
    FUN_028c25b8(PTR_DAT_060883f8);
                    /* try { // try from 02dbee3c to 02ebee47 has its CatchHandler @ 02dbf058 */
    bRam000000000646f8c7 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
                    /* try { // try from 02dbee5c to 02ebee67 has its CatchHandler @ 02dbf0f4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc();
  uVar5 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4();
                    /* try { // try from 02dbee70 to 02ebee77 has its CatchHandler @ 02dbf078 */
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    puVar1 = PTR_DAT_06088400;
    if (*(long *)(param_1 + 0x10) != 0) {
                    /* try { // try from 02dbee88 to 02ebee93 has its CatchHandler @ 02dbf050 */
      lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 0x10);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883c0);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar1,0);
                    /* try { // try from 02dbeeb0 to 02ebeebb has its CatchHandler @ 02dbf0c8 */
      if (lVar8 != 0) {
        iVar3 = System_Collections_Generic_List_object___RemoveAll_35b4fdc
                          (lVar8,uVar5,*(undefined8 *)PTR_DAT_060883b8);
        puVar1 = PTR_DAT_06070ee8;
                    /* try { // try from 02dbeed0 to 02ebeedb has its CatchHandler @ 02dbf0ec */
        if (iVar3 < 1) {
                    /* try { // try from 02dbeee8 to 02ebeeff has its CatchHandler @ 02dbf0f8 */
          return;
        }
        if ((bRam000000000646f8cd & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06088408);
          bRam000000000646f8cd = 1;
        }
        puVar2 = PTR_DAT_06071070;
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06088408;
        uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar5,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar6 = *(undefined8 *)puVar1;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
        }
        uVar7 = (*pcRam0000000006480490)(uVar6,uVar5);
        if ((uVar7 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar5 = thunk_FUN_0287a350();
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar6);
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,uVar6);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

