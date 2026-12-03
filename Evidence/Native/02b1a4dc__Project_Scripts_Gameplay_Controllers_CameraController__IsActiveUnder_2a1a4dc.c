/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$IsActiveUnder
bool _Project_Scripts_Gameplay_Controllers_CameraController__IsActiveUnder (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, UnityEngine_Transform_o* target, UnityEngine_Transform_o* root, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$IsActiveUnder
   bool _Project_Scripts_Gameplay_Controllers_CameraController__IsActiveUnder
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, UnityEngine_Transform_o*
   target, UnityEngine_Transform_o* root, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Controllers_CameraController__IsActiveUnder_2a1a4dc
          (undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e1ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e1ed = 1;
  }
  while( true ) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_2,0,0);
    if ((uVar2 & 1) == 0) break;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_2,param_3,0);
    if ((uVar2 & 1) == 0) {
      return 1;
    }
    if ((param_2 == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_2,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar3,0);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    param_2 = UnityEngine_Transform__get_parent_5873b00(param_2,0);
  }
  return 1;
}

