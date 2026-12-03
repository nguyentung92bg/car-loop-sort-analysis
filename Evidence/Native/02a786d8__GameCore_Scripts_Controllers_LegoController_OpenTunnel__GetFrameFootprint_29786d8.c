/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameFootprint
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameFootprint (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Vector3_o* center, float* width, float* length, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameFootprint
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameFootprint
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Vector3_o*
   center, float* width, float* length, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameFootprint_29786d8
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,float *param_5,
               float *param_6,float *param_7)

{
  undefined *puVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar3 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                           ();
  fVar7 = param_2;
  fVar10 = param_3;
  fVar4 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                           (param_4);
  fVar8 = (param_2 + fVar7) * 0.5;
  fVar11 = (param_3 + fVar10) * 0.5;
  *param_5 = (fVar3 + fVar4) * 0.5;
  param_5[1] = fVar8;
  param_5[2] = fVar11;
  if (*(long *)(param_4 + 0x180) != 0) {
    fVar5 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x180),0);
    if (*(long *)(param_4 + 0x188) != 0) {
      fVar9 = fVar8;
      fVar12 = fVar11;
      fVar6 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x188),0);
      if (cRam000000000646d781 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f378);
        cRam000000000646d781 = '\x01';
      }
      puVar1 = PTR_DAT_0606f378;
      fVar5 = fVar5 - fVar6;
      fVar8 = fVar8 - fVar9;
      fVar11 = fVar11 - fVar12;
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
        cVar2 = cRam000000000646d781;
        *param_6 = SQRT(fVar11 * fVar11 + fVar5 * fVar5 + fVar8 * fVar8);
        if (cVar2 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d781 = '\x01';
        }
      }
      else {
        *param_6 = SQRT(fVar11 * fVar11 + fVar5 * fVar5 + fVar8 * fVar8);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      *param_7 = SQRT((param_3 - fVar10) * (param_3 - fVar10) +
                      (fVar3 - fVar4) * (fVar3 - fVar4) + (param_2 - fVar7) * (param_2 - fVar7));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

