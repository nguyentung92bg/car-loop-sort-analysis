/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$OnApplicationPauseAction
void _Project_Scripts_Backend_Services_TimeService__OnApplicationPauseAction (_Project_Scripts_Backend_Services_TimeService_o* __this, bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$OnApplicationPauseAction
   void _Project_Scripts_Backend_Services_TimeService__OnApplicationPauseAction
   (_Project_Scripts_Backend_Services_TimeService_o* __this, bool pause, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_TimeService__OnApplicationPauseAction_2cd98a4
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646f99a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f99a = 1;
  }
  if ((param_2 & 1) == 0) {
    if (*(char *)(param_1 + 0x58) != '\0') {
      uVar2 = _Project_Scripts_Backend_Services_TimeService__GetPausedDuration_2cd92d4(param_1);
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_02dd9a18;
      uVar3 = System_Diagnostics_Stopwatch__get_Elapsed_54e9ab4(*(long *)(param_1 + 0x30),0);
      puVar1 = PTR_DAT_06070ff8;
                    /* try { // try from 02dd9978 to 02ed997b has its CatchHandler @ 02dda30c */
      uVar5 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 02dd9980 to 02ed998b has its CatchHandler @ 02dda33c */
      if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ff8);
      }
                    /* try { // try from 02dd999c to 02ed9a43 has its CatchHandler @ 02dda394 */
      uVar3 = System_TimeSpan__op_Subtraction_4eca63c(uVar3,uVar5,0);
      uVar2 = System_TimeSpan__op_Subtraction_4eca63c(uVar2,uVar3,0);
      uVar4 = System_TimeSpan__op_GreaterThan_4eca73c
                        (uVar2,**(undefined8 **)(*(long *)puVar1 + 0xb8),0);
      if ((uVar4 & 1) != 0) {
        uVar3 = *(undefined8 *)(param_1 + 0x10);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = System_DateTime__op_Addition_4e94fd4(uVar3,uVar2,0);
        *(undefined8 *)(param_1 + 0x10) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
    }
    puVar1 = PTR_DAT_060727c8;
    if ((bRam000000000646f99d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060727c8);
      FUN_028c25b8(PTR_DAT_06078ee0);
      bRam000000000646f99d = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar4 & 1) == 0) {
      _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,param_1);
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                (&uStack_40,*(undefined8 *)PTR_DAT_06078ee0);
    }
    return;
  }
                    /* try { // try from 02dd98e8 to 02ed98f3 has its CatchHandler @ 02dda360 */
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (*(char *)(param_1 + 0x58) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                    /* try { // try from 02dd9908 to 02ed990f has its CatchHandler @ 02dda328 */
      FUN_028c272c();
    }
    uVar2 = System_DateTime__get_UtcNow_4e937d0(0);
    *(undefined8 *)(param_1 + 0x48) = uVar2;
    if (*(long *)(param_1 + 0x30) == 0) {
LAB_02dd9a18:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02dd9920 to 02ed992b has its CatchHandler @ 02dda324 */
    uVar2 = System_Diagnostics_Stopwatch__get_Elapsed_54e9ab4(*(long *)(param_1 + 0x30),0);
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
                    /* try { // try from 02dd9944 to 02ed9963 has its CatchHandler @ 02dda360 */
  return;
}

