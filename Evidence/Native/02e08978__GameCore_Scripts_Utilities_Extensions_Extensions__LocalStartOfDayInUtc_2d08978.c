/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$LocalStartOfDayInUtc
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__LocalStartOfDayInUtc (System_DateTime_o utcTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$LocalStartOfDayInUtc
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__LocalStartOfDayInUtc
   (System_DateTime_o utcTime, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__LocalStartOfDayInUtc_2d08978(undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  double dStack_28;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb0d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4(param_1);
  uStack_30 = _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDay_2d0891c();
  puVar1 = PTR_DAT_06072e90;
  if ((bRam000000000646fb12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646fb12 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = System_DateTime__get_Kind_4e92fb8(&uStack_30,0);
  if (iVar2 != 2) {
    return uStack_30;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = System_DateTime__get_UtcNow_4e937d0(0);
  uVar3 = System_DateTime__get_Now_4e936b0(0);
  uStack_40 = System_DateTime__Subtract_4e94264(&uStack_38,uVar3,0);
  if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ff8);
  }
  dVar4 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_40,0);
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar5 = (double)FUN_05c86cb0(dVar4,&dStack_28);
  if (0.0 <= dVar4) {
    if (dVar5 != 0.5) {
      dStack_28 = (double)(long)(dVar4 + 0.5);
      goto LAB_02e08cdc;
    }
    dVar4 = 1.0;
  }
  else {
    if (dVar5 != -0.5) {
      dStack_28 = (double)(long)(dVar4 + -0.5);
      goto LAB_02e08cdc;
    }
    dVar4 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar4;
  }
LAB_02e08cdc:
  uStack_38 = System_DateTime__AddSeconds_4e923f8(dStack_28,&uStack_30,0);
  uVar3 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
  System_DateTime___ctor_4e90aac(&uStack_30,uVar3,1,0);
  return uStack_30;
}

