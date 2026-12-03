/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrontBonesWorldCenter
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrontBonesWorldCenter
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                (long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 0x180) != 0) {
    fVar1 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x180),0);
    if (*(long *)(param_1 + 0x188) != 0) {
      fVar2 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x188),0);
      return (fVar1 + fVar2) * 0.5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

