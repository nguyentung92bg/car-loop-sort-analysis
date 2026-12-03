/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetBackBonesWorldCenter
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetBackBonesWorldCenter
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                (long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 400) != 0) {
    fVar1 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 400),0);
    if (*(long *)(param_1 + 0x198) != 0) {
      fVar2 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x198),0);
      return (fVar1 + fVar2) * 0.5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

