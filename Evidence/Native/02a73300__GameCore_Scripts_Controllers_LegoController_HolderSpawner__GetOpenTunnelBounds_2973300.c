/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelBounds
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBounds (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* tunnel, UnityEngine_Vector3_o centerPos, int32_t direction, float lateralHalf, float* cornerX1, float* cornerX2, float* cornerZ1, float* cornerZ2, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelBounds
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBounds
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* tunnel, UnityEngine_Vector3_o
   centerPos, int32_t direction, float lateralHalf, float* cornerX1, float* cornerX2, float*
   cornerZ1, float* cornerZ2, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBounds_2973300
               (float param_1,undefined1 param_2 [16],float param_3,float param_4,undefined8 param_5
               ,long param_6,undefined4 param_7,float *param_8,float *param_9,float *param_10,
               float *param_11)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_58;
  
  uStack_58 = 0;
  fVar4 = param_3;
  uVar1 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBoundsLineCount_2973bc4
                    ();
  if (param_6 != 0) {
    uVar2 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameBoundsLocalZRange_2973c4c
                      (param_6,uVar1,(long)&uStack_58 + 4,&uStack_58);
    fVar3 = (float)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelForwardXZ_2973cac
                             (uVar2,param_7);
    fVar7 = param_1 + fVar3 * uStack_58._4_4_;
    param_1 = param_1 + fVar3 * (float)uStack_58;
    fVar6 = param_3 + fVar4 * uStack_58._4_4_;
    param_3 = param_3 + fVar4 * (float)uStack_58;
    fVar8 = fVar7;
    if (param_1 <= fVar7) {
      fVar8 = param_1;
    }
    if (fVar7 <= param_1) {
      fVar7 = param_1;
    }
    fVar5 = fVar6;
    if (param_3 <= fVar6) {
      fVar5 = param_3;
    }
    if (fVar6 <= param_3) {
      fVar6 = param_3;
    }
    *param_8 = fVar8 - ABS(fVar4 * param_4);
    *param_9 = ABS(fVar4 * param_4) + fVar7;
    *param_10 = fVar5 - ABS(-fVar3 * param_4);
    *param_11 = ABS(-fVar3 * param_4) + fVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

