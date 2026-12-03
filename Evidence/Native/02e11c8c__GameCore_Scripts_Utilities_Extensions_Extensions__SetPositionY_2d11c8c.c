/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPositionY
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY (UnityEngine_Transform_o* transform, float y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPositionY
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY (UnityEngine_Transform_o*
   transform, float y, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY_2d11c8c
               (undefined4 param_1,undefined1 param_2 [16],undefined4 param_3,long param_4)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
                    /* try { // try from 02e11c90 to 02f11c97 has its CatchHandler @ 02e11d0c */
  if (param_4 != 0) {
                    /* try { // try from 02e11c9c to 02f11ca7 has its CatchHandler @ 02e11d00 */
    uStack_30 = UnityEngine_Transform__get_position_5873c08(param_4,0);
    uStack_2c = param_1;
    uStack_28 = param_3;
                    /* try { // try from 02e11cb4 to 02f11cd3 has its CatchHandler @ 02e11d08 */
    if (pcRam0000000006480e00 == (code *)0x0) {
      pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
    }
    (*pcRam0000000006480e00)(param_4,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

