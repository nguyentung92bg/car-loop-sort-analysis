/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o* __this, int32_t badgeID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
   void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o*
   __this, int32_t badgeID, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce4564(long param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  
  puVar4 = PTR_DAT_06083bf0;
                    /* try { // try from 02de4578 to 02ee457b has its CatchHandler @ 02de4efc */
                    /* try { // try from 02de457c to 02ee4597 has its CatchHandler @ 02de4f34 */
  if ((bRam000000000646f9d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083bf0);
                    /* try { // try from 02de459c to 02ee45a7 has its CatchHandler @ 02de4f30 */
    bRam000000000646f9d7 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02de45bc to 02ee464f has its CatchHandler @ 02de4f60 */
  ElephantSocial_Team_Team___ctor_2c12ce0(lVar5,0);
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x3c) = param_2;
    plVar6 = (long *)(param_1 + 0x10);
    *plVar6 = lVar5;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

