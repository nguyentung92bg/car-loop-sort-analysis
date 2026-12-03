/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetCurrentUtcTime
System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetCurrentUtcTime
   System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime
   (const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc(void)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02dbef00 to 02ebefb3 has its CatchHandler @ 02dbe9fc */
  if ((bRam000000000646f8c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06087c10);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8c9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06087c10, lVar3 != 0)) {
    uStack_18 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0();
                    /* try { // try from 02dbefb4 to 02ebefbb has its CatchHandler @ 02dbf060 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
                    /* try { // try from 02dbefcc to 02ebefd7 has its CatchHandler @ 02dbf04c */
    puVar1 = PTR_DAT_06072e90;
    if ((bRam000000000646f8ca & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072e90);
      bRam000000000646f8ca = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = System_DateTime__get_Kind_4e92fb8(&uStack_18,0);
    if (iVar2 != 1) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = System_DateTime__ToUniversalTime_4e94970(&uStack_18,0);
      uStack_18 = System_DateTime__SpecifyKind_4e92e3c(uVar4,1,0);
    }
    return uStack_18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

