/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPositionX
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionX (UnityEngine_Transform_o* transform, float x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPositionX
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionX (UnityEngine_Transform_o*
   transform, float x, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionX_2d11c54
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_4 != 0) {
    UnityEngine_Transform__get_position_5873c08(param_4,0);
    uStack_30 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
                    /* try { // try from 02e11c80 to 02f11c83 has its CatchHandler @ 02e11d58 */
    if (pcRam0000000006480e00 == (code *)0x0) {
      pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
    }
    (*pcRam0000000006480e00)(param_4,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

