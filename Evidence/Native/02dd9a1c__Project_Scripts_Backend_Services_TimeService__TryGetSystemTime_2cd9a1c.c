/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$TryGetSystemTime
void _Project_Scripts_Backend_Services_TimeService__TryGetSystemTime (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$TryGetSystemTime
   void _Project_Scripts_Backend_Services_TimeService__TryGetSystemTime
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TimeService__TryGetSystemTime_2cd9a1c(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f99d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02dd9a50 to 02ed9acf has its CatchHandler @ 02dd95b4 */
    FUN_028c25b8(PTR_DAT_06078ee0);
    bRam000000000646f99d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
  if ((uVar2 & 1) == 0) {
    _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,param_1);
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
              (&uStack_40,*(undefined8 *)PTR_DAT_06078ee0);
  }
  return;
}

