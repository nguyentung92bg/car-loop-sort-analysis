/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$CheckForCompletion
void _GameCore_Scripts_Controllers_LegoController_Tunnel__CheckForCompletion (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$CheckForCompletion
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__CheckForCompletion
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__CheckForCompletion_298119c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dc69 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc69 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateTunnel_2980f04(0x3f000000,param_1);
  uStack_24 = *(undefined4 *)(param_1 + 0x50);
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,8,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    _GameCore_Scripts_Controllers_LegoController_Tunnel__ScheduleReposition_2981260(param_1);
  }
  return;
}

