/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$NormalizeUtc
System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__NormalizeUtc (System_DateTime_o dateTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$NormalizeUtc
   System_DateTime_o _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__NormalizeUtc
   (System_DateTime_o dateTime, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__NormalizeUtc_2cbf304(undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_06072e90;
  uStack_18 = param_1;
  if ((bRam000000000646f8ca & 1) == 0) {
                    /* try { // try from 02dbf328 to 02ebf32b has its CatchHandler @ 02dbf3a8 */
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646f8ca = 1;
  }
                    /* try { // try from 02dbf340 to 02ebf347 has its CatchHandler @ 02dbf3a4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = System_DateTime__get_Kind_4e92fb8(&uStack_18,0);
                    /* try { // try from 02dbf354 to 02ebf35b has its CatchHandler @ 02dbf38c */
  if (iVar2 != 1) {
                    /* try { // try from 02dbf36c to 02ebf36f has its CatchHandler @ 02dbf3a0 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = System_DateTime__ToUniversalTime_4e94970(&uStack_18,0);
                    /* try { // try from 02dbf384 to 02ebf387 has its CatchHandler @ 02dbf39c */
                    /* try { // try from 02dbf388 to 02ebf38b has its CatchHandler @ 02dbf398 */
    uStack_18 = System_DateTime__SpecifyKind_4e92e3c(uVar3,1,0);
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dbf354 with catch @ 02dbf38c
                       try { // try from 02dbf38c to 02ebf3bb has its CatchHandler @ 02dbf240 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dbf2fc with catch @ 02dbf390
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dbf2d4 with catch @ 02dbf394
                        */
  return uStack_18;
}

