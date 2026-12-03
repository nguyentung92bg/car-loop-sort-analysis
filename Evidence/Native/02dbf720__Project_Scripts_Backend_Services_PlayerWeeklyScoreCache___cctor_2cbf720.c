/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$.cctor
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$.cctor
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache___cctor (const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache___cctor_2cbf720(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06070ff8;
  if ((bRam000000000646f8ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c10);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f8ce = 1;
  }
  puVar2 = PTR_DAT_06087c10;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = System_TimeSpan__FromHours_4ec9f08(0x4020000000000000,0);
  **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar3;
  return;
}

