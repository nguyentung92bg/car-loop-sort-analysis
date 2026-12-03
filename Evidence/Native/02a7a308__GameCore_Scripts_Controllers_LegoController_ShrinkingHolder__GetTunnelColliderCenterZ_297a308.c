/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetTunnelColliderCenterZ
float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderCenterZ (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, float lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetTunnelColliderCenterZ
   float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderCenterZ
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, float lineCount, const
   MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetTunnelColliderCenterZ_297a308
                (float param_1,undefined8 param_2)

{
  undefined8 uStack_8;
  
  if (param_1 <= 1.0) {
    param_1 = 1.0;
  }
  uStack_8 = 0;
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange_297889c
            (param_1,param_2,(long)&uStack_8 + 4,&uStack_8);
  return (uStack_8._4_4_ + (float)uStack_8) * 0.5;
}

