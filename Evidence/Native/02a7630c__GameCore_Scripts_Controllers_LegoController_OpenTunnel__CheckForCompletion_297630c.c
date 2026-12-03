/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CheckForCompletion
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CheckForCompletion (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CheckForCompletion
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CheckForCompletion
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CheckForCompletion_297630c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dc15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc15 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  (**(code **)(*param_1 + 0x3f8))(param_1,*(undefined8 *)(*param_1 + 0x400));
  uStack_24 = (undefined4)param_1[10];
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,8,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ScheduleReposition_29763d8(param_1);
  }
  return;
}

