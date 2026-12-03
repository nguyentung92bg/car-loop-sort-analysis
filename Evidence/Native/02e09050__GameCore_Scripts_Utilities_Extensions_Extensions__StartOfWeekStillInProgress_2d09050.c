/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfWeekStillInProgress
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeekStillInProgress (System_DateTime_o date, System_DateTime_o now, System_TimeSpan_o offset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfWeekStillInProgress
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeekStillInProgress
   (System_DateTime_o date, System_DateTime_o now, System_TimeSpan_o offset, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeekStillInProgress_2d09050
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06072e90;
  uStack_40 = param_2;
  uStack_38 = param_1;
  if ((bRam000000000646fb11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646fb11 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar4 = System_DateTime__get_Kind_4e92fb8(&uStack_38,0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  if (iVar4 == 2) {
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4();
  }
  else {
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                          (param_2);
  }
  uVar6 = uStack_38;
  puVar1 = PTR_DAT_06070ff8;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  uStack_50 = _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeek_2d08f6c(uVar6);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_48 = System_DateTime__AddTicks_4e91abc(&uStack_50,param_3,0);
  lVar5 = System_DateTime__Subtract_4e94264(&uStack_40,uStack_48,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  uVar6 = 0;
  if (lVar5 < 0) {
    uVar6 = 0xc01c000000000000;
  }
  System_DateTime__AddDays_4e91cec(uVar6,&uStack_48,0);
  return;
}

