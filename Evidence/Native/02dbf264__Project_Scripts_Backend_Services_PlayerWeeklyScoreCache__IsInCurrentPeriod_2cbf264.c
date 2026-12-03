/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$IsInCurrentPeriod
bool _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__IsInCurrentPeriod (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, System_DateTime_o earnedAtUtc, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$IsInCurrentPeriod
   bool _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__IsInCurrentPeriod
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, System_DateTime_o
   earnedAtUtc, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__IsInCurrentPeriod_2cbf264
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  puVar2 = PTR_DAT_06087c10;
  if ((bRam000000000646f8c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06087c10);
    bRam000000000646f8c5 = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__NormalizeUtc_2cbf304(param_2);
  uVar3 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4();
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc();
  uVar4 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4();
                    /* try { // try from 02dbf2d4 to 02ebf2db has its CatchHandler @ 02dbf394 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar2 = PTR_DAT_06072e90;
                    /* try { // try from 02dbf2fc to 02ebf303 has its CatchHandler @ 02dbf390 */
  if ((bRam0000000006478f1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,uVar4,0);
    bRam0000000006478f1a = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return ((uVar4 ^ uVar3) & 0x3fffffffffffffff) == 0;
}

