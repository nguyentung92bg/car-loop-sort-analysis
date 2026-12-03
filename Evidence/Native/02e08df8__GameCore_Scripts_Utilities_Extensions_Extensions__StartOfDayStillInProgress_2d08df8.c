/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfDayStillInProgress
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDayStillInProgress (System_DateTime_o date, System_DateTime_o now, System_TimeSpan_o offset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfDayStillInProgress
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDayStillInProgress
   (System_DateTime_o date, System_DateTime_o now, System_TimeSpan_o offset, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDayStillInProgress_2d08df8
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
                    /* try { // try from 02e08e14 to 02f08e17 has its CatchHandler @ 02e08e54 */
                    /* try { // try from 02e08e18 to 02f08e1b has its CatchHandler @ 02e08e48 */
                    /* try { // try from 02e08e1c to 02f08e1f has its CatchHandler @ 02e08e44 */
                    /* try { // try from 02e08e20 to 02f08e23 has its CatchHandler @ 02e08e3c */
                    /* try { // try from 02e08e24 to 02f08e27 has its CatchHandler @ 02e08e34 */
  uStack_40 = param_2;
  uStack_38 = param_1;
  if ((bRam000000000646fb0f & 1) == 0) {
                    /* try { // try from 02e08e28 to 02f08e2b has its CatchHandler @ 02e08e30 */
                    /* try { // try from 02e08e2c to 02f08e73 has its CatchHandler @ 02e08c18 */
                    /* catch() { ... } // from try @ 02e08e28 with catch @ 02e08e30 */
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* catch() { ... } // from try @ 02e08e24 with catch @ 02e08e34 */
                    /* catch() { ... } // from try @ 02e08d9c with catch @ 02e08e38 */
                    /* catch() { ... } // from try @ 02e08e20 with catch @ 02e08e3c */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02e08dc0 with catch @ 02e08e40 */
                    /* catch() { ... } // from try @ 02e08e1c with catch @ 02e08e44 */
                    /* catch() { ... } // from try @ 02e08e18 with catch @ 02e08e48 */
    FUN_028c25b8(PTR_DAT_06070ff8);
                    /* catch() { ... } // from try @ 02e08d84 with catch @ 02e08e4c */
                    /* catch() { ... } // from try @ 02e08d68 with catch @ 02e08e50 */
    bRam000000000646fb0f = 1;
  }
  puVar2 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02e08e14 with catch @ 02e08e54 */
                    /* catch() { ... } // from try @ 02e08d44 with catch @ 02e08e58 */
  uStack_50 = 0;
  uStack_48 = 0;
                    /* catch() { ... } // from try @ 02e08d2c with catch @ 02e08e5c */
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e08e74 to 02f08e77 has its CatchHandler @ 02e08e98 */
                    /* try { // try from 02e08e78 to 02f08e9f has its CatchHandler @ 02e08c18 */
  iVar4 = System_DateTime__get_Kind_4e92fb8(&uStack_38,0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
                    /* catch() { ... } // from try @ 02e08e74 with catch @ 02e08e98 */
  if (iVar4 == 2) {
                    /* try { // try from 02e08ea0 to 02f08ea7 has its CatchHandler @ 02e08ebc */
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4();
  }
  else {
                    /* try { // try from 02e08ea8 to 02f08eb3 has its CatchHandler @ 02e08c18 */
    uStack_40 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                          (param_2);
  }
  uVar6 = uStack_38;
  puVar1 = PTR_DAT_06070ff8;
  lVar5 = *(long *)puVar2;
                    /* try { // try from 02e08eb4 to 02f08ebb has its CatchHandler @ 02e08ebc */
                    /* catch() { ... } // from try @ 02e08ea0 with catch @ 02e08ebc
                       catch() { ... } // from try @ 02e08eb4 with catch @ 02e08ebc */
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  uStack_50 = _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDay_2d0891c(uVar6);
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
    uVar6 = 0xbff0000000000000;
  }
  System_DateTime__AddDays_4e91cec(uVar6,&uStack_48,0);
  return;
}

