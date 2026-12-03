/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$get_PlayerWeeklyScoreStatId
System_String_o* _Project_Scripts_Backend_Services_PlayerStatsService__get_PlayerWeeklyScoreStatId (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$get_PlayerWeeklyScoreStatId
   System_String_o*
   _Project_Scripts_Backend_Services_PlayerStatsService__get_PlayerWeeklyScoreStatId
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_PlayerStatsService__get_PlayerWeeklyScoreStatId_2cb9a90(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  
  puVar2 = PTR_DAT_06088328;
  puVar1 = (undefined8 *)PTR_DAT_06088320;
  if ((bRam000000000646f8ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088328);
    FUN_028c25b8(PTR_DAT_06088320);
    bRam000000000646f8ae = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_PlayerStatsService__get_IsProdEnvironment_2cb99d0();
  if ((uVar3 & 1) == 0) {
    puVar1 = (undefined8 *)puVar2;
  }
  return *puVar1;
}

