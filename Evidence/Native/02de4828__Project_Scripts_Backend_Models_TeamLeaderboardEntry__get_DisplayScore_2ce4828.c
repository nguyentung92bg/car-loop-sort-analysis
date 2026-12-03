/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntry$$get_DisplayScore
int64_t _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_DisplayScore (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntry$$get_DisplayScore
   int64_t _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_DisplayScore
   (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_DisplayScore_2ce4828(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  
                    /* try { // try from 02de4830 to 02ee4833 has its CatchHandler @ 02de4f08 */
  if (0 < *(long *)(param_1 + 0x20)) {
                    /* try { // try from 02de4838 to 02ee4843 has its CatchHandler @ 02de4f38 */
    return *(long *)(param_1 + 0x20);
  }
  lVar3 = *(long *)(param_1 + 0x18);
  uVar4 = 0;
  if ((bRam000000000646f988 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700,0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f988 = 1;
    uVar4 = extraout_x1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
      uVar4 = extraout_x1_00;
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8,uVar4);
      cRam000000000646e0a3 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
       lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_TeamDisplayScoreStatId_2cc87d0();
    lVar2 = ElephantSocial_Team_Team__GetStatValue_2c12510(lVar3,uVar4,0);
    if (lVar2 < 1) {
      lVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts_2cd8938
                        (lVar3);
      lVar2 = lVar3 + (lVar3 << 0x20) >> 0x20;
    }
  }
  return lVar2;
}

