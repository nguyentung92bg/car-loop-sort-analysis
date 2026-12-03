/* IL2CPP: _Project.Scripts.Backend.Services.CachedWeeklyScoreEntry$$get_EarnedAtUtc
System_DateTime_o _Project_Scripts_Backend_Services_CachedWeeklyScoreEntry__get_EarnedAtUtc (_Project_Scripts_Backend_Services_CachedWeeklyScoreEntry_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CachedWeeklyScoreEntry$$get_EarnedAtUtc
   System_DateTime_o _Project_Scripts_Backend_Services_CachedWeeklyScoreEntry__get_EarnedAtUtc
   (_Project_Scripts_Backend_Services_CachedWeeklyScoreEntry_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_CachedWeeklyScoreEntry__get_EarnedAtUtc_2cbea18(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auStack_30 [16];
  
  puVar2 = PTR_DAT_060751e0;
  if ((bRam000000000646f8c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646f8c0 = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auStack_30 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar3,0);
  uVar3 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_30,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  System_DateTime__SpecifyKind_4e92e3c(uVar3,1,0);
                    /* try { // try from 02dbeac0 to 02ebeb17 has its CatchHandler @ 02dbf0ec */
  return;
}

