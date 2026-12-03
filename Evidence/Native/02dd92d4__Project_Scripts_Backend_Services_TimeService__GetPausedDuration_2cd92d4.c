/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$GetPausedDuration
System_TimeSpan_o _Project_Scripts_Backend_Services_TimeService__GetPausedDuration (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$GetPausedDuration
   System_TimeSpan_o _Project_Scripts_Backend_Services_TimeService__GetPausedDuration
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TimeService__GetPausedDuration_2cd92d4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 02dd92e0 to 02ed92e3 has its CatchHandler @ 02dd95a0 */
  if ((bRam000000000646f99b & 1) == 0) {
                    /* try { // try from 02dd92f4 to 02ed92f7 has its CatchHandler @ 02dd959c */
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02dd9304 to 02ed930b has its CatchHandler @ 02dd9598 */
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f99b = 1;
  }
  puVar2 = PTR_DAT_06072e90;
  puVar1 = PTR_DAT_06070ff8;
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02dd9328 to 02ed932b has its CatchHandler @ 02dd9588 */
    uVar3 = System_Diagnostics_Stopwatch__get_Elapsed_54e9ab4(*(long *)(param_1 + 0x30),0);
    uVar5 = *(undefined8 *)(param_1 + 0x50);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02dd9348 to 02ed934f has its CatchHandler @ 02dd95b4 */
      FUN_028c272c(*(long *)puVar1);
    }
                    /* try { // try from 02dd9354 to 02ed935b has its CatchHandler @ 02dd957c */
    uVar3 = System_TimeSpan__op_Subtraction_4eca63c(uVar3,uVar5,0);
                    /* try { // try from 02dd9368 to 02ed937f has its CatchHandler @ 02dd95ac */
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar5 = System_DateTime__get_UtcNow_4e937d0(0);
                    /* try { // try from 02dd9380 to 02ed9387 has its CatchHandler @ 02dd9578 */
    uVar5 = System_DateTime__op_Subtraction_4e951cc(uVar5,*(undefined8 *)(param_1 + 0x48),0);
                    /* try { // try from 02dd9394 to 02ed93ab has its CatchHandler @ 02dd9594 */
    uVar4 = System_TimeSpan__op_GreaterThan_4eca73c(uVar5,uVar3,0);
    if ((uVar4 & 1) == 0) {
      uVar5 = uVar3;
    }
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02dd93b0 to 02ed93b7 has its CatchHandler @ 02dd9574 */
  FUN_028c284c();
}

