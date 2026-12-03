/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomPosition
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomPosition
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition
   (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fb59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb59 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (param_1 != 0) {
    UnityEngine_RectTransform__GetWorldCorners_58735ac
              (param_1,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58),0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58);
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar3 + 0x18);
      if ((uVar1 != 0) && (3 < uVar1)) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

