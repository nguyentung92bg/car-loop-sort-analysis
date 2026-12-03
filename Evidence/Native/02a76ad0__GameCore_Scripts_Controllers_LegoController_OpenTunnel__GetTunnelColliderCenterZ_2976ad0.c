/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetTunnelColliderCenterZ
float _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetTunnelColliderCenterZ (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, float lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetTunnelColliderCenterZ
   float _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetTunnelColliderCenterZ
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, float lineCount, const
   MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetTunnelColliderCenterZ_2976ad0
                (float param_1,long *param_2)

{
  float fVar1;
  
  if (param_1 <= 2.0) {
    param_1 = 2.0;
  }
  fVar1 = (float)(**(code **)(*param_2 + 0x418))(param_2,*(undefined8 *)(*param_2 + 0x420));
  return fVar1 + -5.0 + (param_1 + -2.0) * _UNK_012b5f60;
}

