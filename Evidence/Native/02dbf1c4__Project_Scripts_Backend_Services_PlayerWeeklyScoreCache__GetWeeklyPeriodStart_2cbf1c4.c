/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetWeeklyPeriodStart
System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart (System_DateTime_o utcTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetWeeklyPeriodStart
   System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart
   (System_DateTime_o utcTime, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 auStack_38 [2];
  
  puVar3 = PTR_DAT_06087c10;
  if ((bRam000000000646f8c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02dbf1f4 to 02ebf203 has its CatchHandler @ 02dbf204 */
    FUN_028c25b8(PTR_DAT_06087c10);
    bRam000000000646f8c8 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02dbf110 with catch @ 02dbf204
                       catch() { ... } // from try @ 02dbf1f4 with catch @ 02dbf204 */
                    /* try { // try from 02dbf208 to 02ebf20b has its CatchHandler @ 02dbf214 */
                    /* try { // try from 02dbf20c to 02ebf217 has its CatchHandler @ 02dbe9fc */
                    /* catch() { ... } // from try @ 02dbf208 with catch @ 02dbf214 */
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__NormalizeUtc_2cbf304(param_1);
  uVar7 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02dbf240 to 02ebf2d3 has its CatchHandler @ 02dbf240
                       catch() { ... } // from try @ 02dbf240 with catch @ 02dbf240
                       catch() { ... } // from try @ 02dbf38c with catch @ 02dbf240
                       catch() { ... } // from try @ 02dbf3c0 with catch @ 02dbf240 */
    FUN_028c272c(*(long *)puVar2);
  }
  puVar3 = PTR_DAT_06072e90;
  uStack_40 = uVar5;
  auStack_38[0] = uVar5;
  if ((bRam000000000646fb11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,uVar5,uVar7,0);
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
  iVar4 = System_DateTime__get_Kind_4e92fb8(auStack_38,0);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
  }
  if (iVar4 == 2) {
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4();
  }
  else {
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                          (uVar5);
  }
  uVar5 = auStack_38[0];
  puVar1 = PTR_DAT_06070ff8;
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
  }
  uStack_50 = _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeek_2d08f6c(uVar5);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_48 = System_DateTime__AddTicks_4e91abc(&uStack_50,uVar7,0);
  lVar6 = System_DateTime__Subtract_4e94264(&uStack_40,uStack_48,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  uVar5 = 0;
  if (lVar6 < 0) {
    uVar5 = 0xc01c000000000000;
  }
  System_DateTime__AddDays_4e91cec(uVar5,&uStack_48,0);
  return;
}

