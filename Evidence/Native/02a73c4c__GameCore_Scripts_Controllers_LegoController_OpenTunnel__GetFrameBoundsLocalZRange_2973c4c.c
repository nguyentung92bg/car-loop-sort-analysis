/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameBoundsLocalZRange
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameBoundsLocalZRange (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, float* minZ, float* maxZ, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameBoundsLocalZRange
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameBoundsLocalZRange
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, float*
   minZ, float* maxZ, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameBoundsLocalZRange_2973c4c
               (undefined8 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined8 uStack_18;
  
  if (param_2 < 2) {
    param_2 = 1;
  }
  uStack_18 = 0;
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange_297889c
            ((float)param_2,param_1,(long)&uStack_18 + 4,&uStack_18);
  fVar1 = uStack_18._4_4_;
  if ((float)uStack_18 <= uStack_18._4_4_) {
    fVar1 = (float)uStack_18;
  }
  if (uStack_18._4_4_ <= (float)uStack_18) {
    uStack_18._4_4_ = (float)uStack_18;
  }
  *param_3 = fVar1 + -0.5;
  *param_4 = uStack_18._4_4_ + 0.5;
  return;
}

