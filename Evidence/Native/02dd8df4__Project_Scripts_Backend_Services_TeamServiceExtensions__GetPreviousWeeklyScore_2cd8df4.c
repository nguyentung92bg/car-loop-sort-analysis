/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPreviousWeeklyScore
int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousWeeklyScore (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPreviousWeeklyScore
   int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousWeeklyScore
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousWeeklyScore_2cd8df4
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f98e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f98e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
     lVar2 != 0)) {
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_TeamWeeklyScoreStatId_2cc8830();
    _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousStat_2cd8d50(param_1,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

