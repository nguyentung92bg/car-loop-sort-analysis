/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$LoadIfNeeded
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$LoadIfNeeded
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded_2cbecd4(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  
  if ((bRam000000000646f8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060883d8);
                    /* try { // try from 02dbecf8 to 02ebecff has its CatchHandler @ 02dbf0ac */
    FUN_028c25b8(PTR_DAT_060883d0);
    FUN_028c25b8(PTR_DAT_060883f0);
                    /* try { // try from 02dbed14 to 02ebed1b has its CatchHandler @ 02dbf074 */
    FUN_028c25b8(PTR_DAT_06087c10);
    bRam000000000646f8cb = 1;
  }
  plVar4 = (long *)(param_1 + 0x10);
  lVar5 = *plVar4;
  if (lVar5 == 0) {
                    /* try { // try from 02dbed2c to 02ebed37 has its CatchHandler @ 02dbf070 */
    if (*(int *)(*(long *)PTR_DAT_06087c10 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Load_2cbf538();
    if (lVar5 == 0) {
                    /* try { // try from 02dbed50 to 02ebed57 has its CatchHandler @ 02dbf098 */
                    /* try { // try from 02dbed58 to 02ebed6b has its CatchHandler @ 02dbf090 */
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883f0);
      _Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData___ctor_2cbead4();
    }
    *plVar4 = lVar5;
    thunk_FUN_028d9024(plVar4,lVar5);
                    /* try { // try from 02dbed78 to 02ebed7f has its CatchHandler @ 02dbf08c */
    lVar5 = *plVar4;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  plVar4 = (long *)(lVar5 + 0x10);
                    /* try { // try from 02dbed84 to 02ebed8f has its CatchHandler @ 02dbf088 */
  if (*plVar4 != 0) {
    return;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883d0);
                    /* try { // try from 02dbeda8 to 02ebedaf has its CatchHandler @ 02dbf054 */
                    /* try { // try from 02dbedb0 to 02ebedbb has its CatchHandler @ 02dbf084 */
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)PTR_DAT_060883d8);
  *plVar4 = lVar5;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

