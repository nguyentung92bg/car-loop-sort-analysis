/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$CheckConnectionAndResync
void _Project_Scripts_Backend_Services_TimeService__CheckConnectionAndResync (_Project_Scripts_Backend_Services_TimeService_o* __this, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$CheckConnectionAndResync
   void _Project_Scripts_Backend_Services_TimeService__CheckConnectionAndResync
   (_Project_Scripts_Backend_Services_TimeService_o* __this, float deltaTime, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_TimeService__CheckConnectionAndResync_2cd9ab8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646f99c & 1) == 0) {
                    /* try { // try from 02dd9adc to 02ed9adf has its CatchHandler @ 02dda334 */
                    /* try { // try from 02dd9ae0 to 02ed9afb has its CatchHandler @ 02dda378 */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f99c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02dd9b00 to 02ed9b0b has its CatchHandler @ 02dda374 */
  uVar5 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
  if (((uVar5 & 1) == 0) &&
     (*(undefined1 *)(param_1 + 0x18) = 0, puVar2 = PTR_DAT_06072e90, *(int *)(param_1 + 0x1c) != 1)
     ) {
    if ((bRam000000000646f999 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072e90);
      FUN_028c25b8(PTR_DAT_06070ff8);
      FUN_028c25b8(PTR_DAT_06078ee0);
      bRam000000000646f999 = 1;
    }
    puVar1 = PTR_DAT_06070ff8;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
    uVar3 = System_DateTime__op_Subtraction_4e951cc(uVar3,*(undefined8 *)(param_1 + 0x60),0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = System_TimeSpan__FromSeconds_4eca0dc(0x4014000000000000,0);
    uVar5 = System_TimeSpan__op_GreaterThan_4eca73c(uVar3,uVar4,0);
    puVar1 = PTR_DAT_06078ee0;
    if ((uVar5 & 1) != 0) {
      _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,param_1);
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      uStack_28 = uStack_48;
      uStack_30 = uStack_50;
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                (&uStack_40,*(undefined8 *)puVar1);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
      *(undefined8 *)(param_1 + 0x60) = uVar3;
    }
    return;
  }
                    /* try { // try from 02dd9b1c to 02ed9bc3 has its CatchHandler @ 02dda3c0 */
  return;
}

