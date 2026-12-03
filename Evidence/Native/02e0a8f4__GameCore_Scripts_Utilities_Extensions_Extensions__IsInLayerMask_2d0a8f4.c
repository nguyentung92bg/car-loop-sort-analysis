/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsInLayerMask
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInLayerMask (int32_t layer, UnityEngine_LayerMask_o layermask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsInLayerMask
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInLayerMask (int32_t layer,
   UnityEngine_LayerMask_o layermask, const MethodInfo* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInLayerMask_2d0a8f4
               (uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = UnityEngine_LayerMask__op_Implicit_5868ff4(param_2,0);
  uVar2 = UnityEngine_LayerMask__op_Implicit_5868ff4(param_2,0);
  return uVar1 == (uVar2 | 1 << (ulong)(param_1 & 0x1f));
}

