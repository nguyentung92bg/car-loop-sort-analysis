/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetTunnelColliderSizeZ
float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderSizeZ (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, float lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetTunnelColliderSizeZ
   float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderSizeZ
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, float lineCount, const
   MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderSizeZ_297a33c
                (float param_1,undefined8 param_2)

{
  undefined8 uStack_18;
  
  if (param_1 <= 1.0) {
    param_1 = 1.0;
  }
  uStack_18 = 0;
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange_297889c
            (param_1,param_2,(long)&uStack_18 + 4,&uStack_18);
  return ABS(uStack_18._4_4_ - (float)uStack_18) + 1.0;
}

