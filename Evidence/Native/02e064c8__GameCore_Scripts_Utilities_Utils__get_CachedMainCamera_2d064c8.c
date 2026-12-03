/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_CachedMainCamera
UnityEngine_Camera_o* _GameCore_Scripts_Utilities_Utils__get_CachedMainCamera (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_CachedMainCamera
   UnityEngine_Camera_o* _GameCore_Scripts_Utilities_Utils__get_CachedMainCamera (const MethodInfo*
   method); */

undefined8 _GameCore_Scripts_Utilities_Utils__get_CachedMainCamera_2d064c8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_06089900;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646faf3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06089900);
    bRam000000000646faf3 = 1;
  }
  uVar4 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
  if ((uVar3 & 1) != 0) {
    uVar4 = UnityEngine_Camera__get_main_5833284(0);
    **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar4;
    thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar2 + 0xb8),uVar4);
  }
  return **(undefined8 **)(*(long *)puVar2 + 0xb8);
}

