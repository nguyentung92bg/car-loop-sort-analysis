/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$Save
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Save (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$Save
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Save
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Save_2cbefe0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06070ee8;
                    /* try { // try from 02dbeffc to 02ebf007 has its CatchHandler @ 02dbf0a4 */
  if ((bRam000000000646f8cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* try { // try from 02dbf00c to 02ebf00f has its CatchHandler @ 02dbf0e8 */
                    /* try { // try from 02dbf010 to 02ebf013 has its CatchHandler @ 02dbf0f8 */
                    /* try { // try from 02dbf014 to 02ebf017 has its CatchHandler @ 02dbf0e0 */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02dbf018 to 02ebf01b has its CatchHandler @ 02dbf0dc */
                    /* try { // try from 02dbf01c to 02ebf01f has its CatchHandler @ 02dbf0d8 */
                    /* try { // try from 02dbf020 to 02ebf023 has its CatchHandler @ 02dbf0e4 */
    FUN_028c25b8(PTR_DAT_06088408);
                    /* try { // try from 02dbf024 to 02ebf027 has its CatchHandler @ 02dbf0d0 */
                    /* try { // try from 02dbf028 to 02ebf02b has its CatchHandler @ 02dbf0f0 */
    bRam000000000646f8cd = 1;
  }
  puVar2 = PTR_DAT_06071070;
                    /* try { // try from 02dbf02c to 02ebf02f has its CatchHandler @ 02dbf0c4 */
                    /* try { // try from 02dbf030 to 02ebf033 has its CatchHandler @ 02dbf0a0 */
                    /* try { // try from 02dbf034 to 02ebf037 has its CatchHandler @ 02dbf09c */
  uVar5 = *(undefined8 *)(param_1 + 0x10);
                    /* try { // try from 02dbf038 to 02ebf03b has its CatchHandler @ 02dbf07c */
                    /* try { // try from 02dbf03c to 02ebf03f has its CatchHandler @ 02dbf0c8 */
                    /* try { // try from 02dbf040 to 02ebf043 has its CatchHandler @ 02dbf068 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02dbf044 to 02ebf047 has its CatchHandler @ 02dbf064 */
    FUN_028c272c();
  }
                    /* try { // try from 02dbf048 to 02ebf04b has its CatchHandler @ 02dbf0a4 */
  puVar1 = PTR_DAT_06088408;
                    /* catch() { ... } // from try @ 02dbefcc with catch @ 02dbf04c
                       try { // try from 02dbf04c to 02ebf10f has its CatchHandler @ 02dbe9fc */
                    /* catch() { ... } // from try @ 02dbee88 with catch @ 02dbf050 */
                    /* catch() { ... } // from try @ 02dbeda8 with catch @ 02dbf054 */
                    /* catch() { ... } // from try @ 02dbee3c with catch @ 02dbf058 */
  uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar5,0);
                    /* catch() { ... } // from try @ 02dbee24 with catch @ 02dbf05c */
                    /* catch() { ... } // from try @ 02dbefb4 with catch @ 02dbf060 */
                    /* catch() { ... } // from try @ 02dbf044 with catch @ 02dbf064 */
                    /* catch() { ... } // from try @ 02dbf040 with catch @ 02dbf068 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02dbec9c with catch @ 02dbf06c */
                    /* catch() { ... } // from try @ 02dbed2c with catch @ 02dbf070 */
    FUN_028c272c(*(long *)puVar2);
  }
                    /* catch() { ... } // from try @ 02dbed14 with catch @ 02dbf074 */
  uVar3 = *(undefined8 *)puVar1;
                    /* catch() { ... } // from try @ 02dbee70 with catch @ 02dbf078 */
                    /* catch() { ... } // from try @ 02dbf038 with catch @ 02dbf07c */
                    /* catch() { ... } // from try @ 02dbee04 with catch @ 02dbf080 */
                    /* catch() { ... } // from try @ 02dbedb0 with catch @ 02dbf084 */
                    /* catch() { ... } // from try @ 02dbed84 with catch @ 02dbf088 */
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar3,uVar5);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar5 = thunk_FUN_0287a350();
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar3);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar3);
}

