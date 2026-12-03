/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_InputLayer
UnityEngine_LayerMask_o _Project_Scripts_Controllers_InputController__get_InputLayer (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_InputLayer
   UnityEngine_LayerMask_o _Project_Scripts_Controllers_InputController__get_InputLayer
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

ulong _Project_Scripts_Controllers_InputController__get_InputLayer_2ca1920(long param_1)

{
  ulong uVar1;
  
  if ((bRam000000000646f7f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087a00);
    FUN_028c25b8(PTR_DAT_06087a08);
    bRam000000000646f7f5 = 1;
  }
  if ((*(ulong *)(param_1 + 0x2c) & 0xff) == 0) {
    uVar1 = (ulong)*(uint *)(param_1 + 0x28);
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0x2c) >> 0x20;
  }
  return uVar1;
}

