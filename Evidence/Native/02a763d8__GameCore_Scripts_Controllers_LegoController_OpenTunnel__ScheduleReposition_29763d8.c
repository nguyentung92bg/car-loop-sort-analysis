/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ScheduleReposition
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ScheduleReposition (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ScheduleReposition
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ScheduleReposition
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ScheduleReposition_29763d8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646dc16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646dc16 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                    (param_1,0);
  auStack_28[0] =
       _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ScheduleRepositionAsync_2976458
                 (param_1,uVar2);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  return;
}

