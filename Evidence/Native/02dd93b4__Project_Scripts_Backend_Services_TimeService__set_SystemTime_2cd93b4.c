/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$set_SystemTime
void _Project_Scripts_Backend_Services_TimeService__set_SystemTime (_Project_Scripts_Backend_Services_TimeService_o* __this, System_DateTime_o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$set_SystemTime
   void _Project_Scripts_Backend_Services_TimeService__set_SystemTime
   (_Project_Scripts_Backend_Services_TimeService_o* __this, System_DateTime_o value, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TimeService__set_SystemTime_2cd93b4
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
                    /* try { // try from 02dd93c4 to 02ed93db has its CatchHandler @ 02dd95a8 */
  if ((bRam000000000646f994 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02dd93dc to 02ed93e3 has its CatchHandler @ 02dd9570 */
    bRam000000000646f994 = 1;
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02dd93f0 to 02ed9403 has its CatchHandler @ 02dd9590 */
    uVar1 = System_Diagnostics_Stopwatch__get_Elapsed_54e9ab4(*(long *)(param_1 + 0x30),0);
    *(undefined8 *)(param_1 + 0x38) = uVar1;
    *(undefined1 *)(param_1 + 0x40) = 1;
    if (*(char *)(param_1 + 0x58) != '\0') {
                    /* try { // try from 02dd941c to 02ed9427 has its CatchHandler @ 02dd9584 */
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar1 = System_DateTime__get_UtcNow_4e937d0(0);
      *(undefined8 *)(param_1 + 0x48) = uVar1;
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

