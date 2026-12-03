/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<AddLifeStateParams>g__GetTargetTime|34_0
int64_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AddLifeStateParams_g__GetTargetTime_34_0 (float targetSeconds, _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass34_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<AddLifeStateParams>g__GetTargetTime|34_0
   int64_t
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AddLifeStateParams_g__GetTargetTime_34_0
   (float targetSeconds,
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass34_0_o* , const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AddLifeStateParams_g__GetTargetTime_34_0_29380e0
               (float param_1,char *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 aauStack_40 [2] [16];
  
  if ((bRam000000000646da97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646da97 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if ((param_1 <= 0.0) || ((*param_2 != '\0' && (param_1 < *(float *)(param_2 + 4))))) {
    lVar4 = *(long *)PTR_DAT_060711c8;
    uVar7 = *(undefined8 *)(param_2 + 8);
    iVar3 = *(int *)(lVar4 + 0xe0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = System_DateTime__AddSeconds_4e923f8((double)param_1,param_2 + 8,0);
    lVar4 = *(long *)puVar1;
    iVar3 = *(int *)(lVar4 + 0xe0);
  }
  if (iVar3 == 0) {
    FUN_028c272c(lVar4);
  }
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0,0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb15 = 1;
  }
  puVar2 = PTR_DAT_060751e0;
  aauStack_40[0]._0_8_ = 0;
  aauStack_40[0]._8_8_ = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072e90;
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar7);
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar6 = System_DateTimeOffset__get_UtcDateTime_4e969f0(&uStack_50,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iVar3 = System_DateTime__Compare_4e92530(uVar5,uVar6,0);
  if (iVar3 < 1) {
    aauStack_40[0] = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    aauStack_40[0] = System_DateTimeOffset__op_Implicit_4e99b90(uVar7,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  System_DateTimeOffset__ToUnixTimeMilliseconds_4e98584(aauStack_40,0);
  return;
}

