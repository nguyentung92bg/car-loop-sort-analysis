/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAnchoredPositionX
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionX (UnityEngine_RectTransform_o* rect, float x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAnchoredPositionX
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionX
   (UnityEngine_RectTransform_o* rect, float x, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAnchoredPositionX_2d11da4
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
                    /* try { // try from 02e11dac to 02f11db7 has its CatchHandler @ 02e11db8 */
  if (param_3 != 0) {
                    /* catch() { ... } // from try @ 02e11dac with catch @ 02e11db8 */
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(param_3,0);
    uStack_18 = param_1;
    uStack_14 = param_2;
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(param_3,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

