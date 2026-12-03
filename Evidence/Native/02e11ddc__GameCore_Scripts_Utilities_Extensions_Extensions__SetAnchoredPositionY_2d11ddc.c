/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAnchoredPositionY
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionY (UnityEngine_RectTransform_o* rect, float y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAnchoredPositionY
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionY
   (UnityEngine_RectTransform_o* rect, float y, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionY_2d11ddc
               (undefined4 param_1,long param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_18 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(param_2,0);
    uStack_14 = param_1;
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(param_2,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

