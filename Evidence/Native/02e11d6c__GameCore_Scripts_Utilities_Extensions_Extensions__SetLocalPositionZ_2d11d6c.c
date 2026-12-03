/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetLocalPositionZ
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ (UnityEngine_RectTransform_o* rectTransform, float z, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetLocalPositionZ
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ
   (UnityEngine_RectTransform_o* rectTransform, float z, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ_2d11d6c
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
                    /* try { // try from 02e11d70 to 02f11d73 has its CatchHandler @ 02e11d8c */
                    /* try { // try from 02e11d74 to 02f11dab has its CatchHandler @ 02e119b8 */
  if (param_3 != 0) {
    uStack_30 = UnityEngine_Transform__get_localPosition_5873108(param_3,0);
    uStack_2c = param_2;
    uStack_28 = param_1;
                    /* catch() { ... } // from try @ 02e11d70 with catch @ 02e11d8c */
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(param_3,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

