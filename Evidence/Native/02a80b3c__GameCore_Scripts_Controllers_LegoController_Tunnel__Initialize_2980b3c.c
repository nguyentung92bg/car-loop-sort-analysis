/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$Initialize
void _GameCore_Scripts_Controllers_LegoController_Tunnel__Initialize (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__Initialize
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this,
   _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__Initialize_2980b3c
               (long *param_1,undefined8 param_2)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646dc65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646dc65 = 1;
  }
  if (*(char *)((long)param_1 + 0x11c) == '\0') {
    if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__get_localPosition_5873108(param_1[5],0);
    uStack_30 = 0;
    uStack_28 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_30,*(undefined8 *)PTR_DAT_06070a98);
    *(undefined8 *)((long)param_1 + 0x124) = uStack_28;
    *(undefined8 *)((long)param_1 + 0x11c) = uStack_30;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize_2b6d48c(param_1,param_2,0);
  _GameCore_Scripts_Controllers_LegoController_Tunnel__ApplyInitialLineScales_2980c18(param_1);
  (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
  _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateLineCountTextPosition_2980d7c(param_1);
  _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateTunnel_2980f04(0,param_1);
  return;
}

