/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$Initialize
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TimeService__Initialize (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$Initialize
   Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TimeService__Initialize
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_TimeService__Initialize_2cd9468(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_18 [8];
  
                    /* try { // try from 02dd9474 to 02ed9493 has its CatchHandler @ 02dd958c */
  if ((bRam000000000646f995 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078ee0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f995 = 1;
  }
  puVar1 = PTR_DAT_06071028;
  auStack_18[0] = 0;
  if (*(char *)(param_1 + 0x28) == '\0') {
    *(undefined1 *)(param_1 + 0x28) = 1;
    auStack_18[0] =
         _Project_Scripts_Backend_Services_TimeService__RegisterListeners_2cd952c(param_1);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
                    /* try { // try from 02dd94d8 to 02ed951b has its CatchHandler @ 02dd9580 */
    _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,param_1);
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
              (&uStack_40,*(undefined8 *)PTR_DAT_06078ee0);
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02dd951c to 02ed9523 has its CatchHandler @ 02dd955c */
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

