/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldCorners
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldCorners (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldCorners
   UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldCorners
   (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldCorners_2d11e14(long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb58 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (param_1 != 0) {
    UnityEngine_RectTransform__GetWorldCorners_58735ac
              (param_1,*(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x58),0);
    return *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x58);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

