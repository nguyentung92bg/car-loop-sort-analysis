/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_StreakPathEventType
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPathEventType (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_StreakPathEventType
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPathEventType
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPathEventType_29449dc
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uStack_48;
  int iStack_3c;
  double dStack_38;
  
  if ((bRam000000000646da33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06074458 /* "day" */);
    bRam000000000646da33 = 1;
  }
  iStack_3c = 0;
  lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(param_1);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x20) == 0)) {
LAB_02a44bc0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x28);
  lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(param_1);
  puVar1 = PTR_DAT_06070ff8;
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x20) == 0)) goto LAB_02a44bc0;
  uVar3 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar4,uVar3,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  dVar5 = (double)System_TimeSpan__get_TotalDays_4ec9b28(&uStack_48,0);
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06074458 /* "day" */;
  dVar7 = (double)(float)dVar5;
  dVar6 = (double)FUN_05c86cb0(dVar7,&dStack_38);
  if (0.0 <= (float)dVar5) {
    if (dVar6 != 0.5) {
      dStack_38 = (double)(long)(dVar7 + 0.5);
      goto LAB_02a44b70;
    }
    dVar5 = 1.0;
  }
  else {
    if (dVar6 != -0.5) {
      dStack_38 = (double)(long)(dVar7 + -0.5);
      goto LAB_02a44b70;
    }
    dVar5 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar5;
  }
LAB_02a44b70:
  iStack_3c = -0x80000000;
  if (dStack_38 != INFINITY) {
    iStack_3c = (int)dStack_38;
  }
  if (iStack_3c < 2) {
    iStack_3c = 1;
  }
  uVar4 = System_Int32__ToString_4eb01e8(&iStack_3c,0);
  System_String__Concat_4d2ec84(uVar4,*(undefined8 *)puVar1,0);
  return;
}

