/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$TryToGetSystemTime
void _Project_Scripts_Backend_Services_TimeService__TryToGetSystemTime (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$TryToGetSystemTime
   void _Project_Scripts_Backend_Services_TimeService__TryToGetSystemTime
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TimeService__TryToGetSystemTime_2cd979c(long param_1)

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
  
  puVar2 = PTR_DAT_06072e90;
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
                    /* try { // try from 02dd9804 to 02ed980f has its CatchHandler @ 02dda350 */
  uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
  uVar3 = System_DateTime__op_Subtraction_4e951cc(uVar3,*(undefined8 *)(param_1 + 0x60),0);
                    /* try { // try from 02dd9818 to 02ed982f has its CatchHandler @ 02dda3b0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02dd9838 to 02ed983b has its CatchHandler @ 02dda384 */
  uVar4 = System_TimeSpan__FromSeconds_4eca0dc(0x4014000000000000,0);
                    /* try { // try from 02dd9844 to 02ed984f has its CatchHandler @ 02dda380 */
  uVar5 = System_TimeSpan__op_GreaterThan_4eca73c(uVar3,uVar4,0);
  puVar1 = PTR_DAT_06078ee0;
  if ((uVar5 & 1) != 0) {
    _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,param_1);
                    /* try { // try from 02dd986c to 02ed987b has its CatchHandler @ 02dda344 */
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
              (&uStack_40,*(undefined8 *)puVar1);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02dd9884 to 02ed988f has its CatchHandler @ 02dda340 */
      FUN_028c272c();
    }
    uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
  }
                    /* try { // try from 02dd9898 to 02ed98a3 has its CatchHandler @ 02dda37c */
  return;
}

