/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$<TryCalculateFit>g__ProjectCorner|25_0
void _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0 (UnityEngine_Vector3_o corner, _Project_Scripts_Gameplay_Controllers_CameraController___c__DisplayClass25_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Controllers.CameraController$$<TryCalculateFit>g__ProjectCorner|25_0
   void 
   _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0
   (UnityEngine_Vector3_o corner,
   _Project_Scripts_Gameplay_Controllers_CameraController___c__DisplayClass25_0_o* , const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController___TryCalculateFit_g__ProjectCorner_25_0_2a19e40
               (float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (param_3 - param_4[2]) * param_4[5] +
          (param_1 - *param_4) * param_4[3] + (param_2 - param_4[1]) * param_4[4];
  fVar1 = (param_3 - param_4[2]) * param_4[8] +
          (param_1 - *param_4) * param_4[6] + (param_2 - param_4[1]) * param_4[7];
  fVar3 = param_4[9];
  if (fVar4 <= param_4[9]) {
    fVar3 = fVar4;
  }
  fVar2 = param_4[10];
  if (param_4[10] <= fVar4) {
    fVar2 = fVar4;
  }
  param_4[9] = fVar3;
  param_4[10] = fVar2;
  fVar3 = param_4[0xb];
  if (fVar1 <= param_4[0xb]) {
    fVar3 = fVar1;
  }
  fVar4 = param_4[0xc];
  if (param_4[0xc] <= fVar1) {
    fVar4 = fVar1;
  }
  param_4[0xb] = fVar3;
  param_4[0xc] = fVar4;
  return;
}

