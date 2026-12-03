/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalScore
int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScore (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalScore
   int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScore
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScore_2cd8920(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts_2cd8938();
  puVar1 = PTR_DAT_0606f378;
  uVar3 = lVar2 >> 0x20;
                    /* try { // try from 02dd8930 to 02ed893b has its CatchHandler @ 02dd8b48 */
  if ((bRam000000000646f9da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f378,uVar3,0);
    bRam000000000646f9da = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e47b == '\0') {
    FUN_028c25b8(PTR_DAT_0607afd8);
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646e47b = '\x01';
  }
  if (0x98967e < (long)uVar3) {
    uVar3 = 9999999;
  }
  return (uVar3 & ((long)uVar3 >> 0x3f ^ 0xffffffffffffffffU)) + (long)(int)lVar2 * 10000000;
}

