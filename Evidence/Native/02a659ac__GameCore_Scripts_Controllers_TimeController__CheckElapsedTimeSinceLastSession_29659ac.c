/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$CheckElapsedTimeSinceLastSession
void _GameCore_Scripts_Controllers_TimeController__CheckElapsedTimeSinceLastSession (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$CheckElapsedTimeSinceLastSession
   void _GameCore_Scripts_Controllers_TimeController__CheckElapsedTimeSinceLastSession
   (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_TimeController__CheckElapsedTimeSinceLastSession_29659ac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  double dVar8;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
                    /* try { // try from 02a659ac to 02b659cf has its CatchHandler @ 02a65590 */
  puVar1 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02a659a8 with catch @ 02a659c4 */
                    /* try { // try from 02a659d0 to 02b659db has its CatchHandler @ 02a659dc */
  if ((bRam000000000646db88 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a659d0 with catch @ 02a659dc */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06075ae0);
    bRam000000000646db88 = 1;
  }
  puVar2 = PTR_DAT_06075ae0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auStack_40 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                         (*(undefined8 *)puVar2,0,0,0);
  puVar3 = PTR_DAT_06075588;
  puVar2 = PTR_DAT_06072e90;
  puVar1 = PTR_DAT_06070ff8;
  if ((auStack_40._0_8_ & 0xff) != 0) {
    uVar4 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830();
    uVar5 = System_Nullable_DateTime___get_Value_37d2ee4(auStack_40,*(undefined8 *)puVar3);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar4 = System_DateTime__op_Subtraction_4e951cc(uVar4,uVar5,0);
    uStack_48 = uVar4;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = _UNK_0127e0c0;
    uVar6 = System_TimeSpan__FromDays_4ec9d1c(_UNK_0127e0c0,0);
    uVar7 = System_TimeSpan__op_GreaterThan_4eca73c(uVar4,uVar6,0);
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uStack_48 = System_TimeSpan__FromDays_4ec9d1c(uVar5,0);
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    dVar8 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
    *(float *)(param_1 + 0x48) = (float)dVar8;
  }
  return;
}

