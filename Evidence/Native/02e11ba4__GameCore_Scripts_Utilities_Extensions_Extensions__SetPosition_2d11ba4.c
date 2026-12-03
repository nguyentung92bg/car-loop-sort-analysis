/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPosition
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPosition (UnityEngine_Transform_o* transform, System_Nullable_float__o x, System_Nullable_float__o y, System_Nullable_float__o z, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPosition
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPosition (UnityEngine_Transform_o*
   transform, System_Nullable_float__o x, System_Nullable_float__o y, System_Nullable_float__o z,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPosition_2d11ba4(long param_1)

{
                    /* try { // try from 02e11bc4 to 02f11bcb has its CatchHandler @ 02e11d5c */
  if ((bRam000000000646fb57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072350);
                    /* try { // try from 02e11bdc to 02f11be7 has its CatchHandler @ 02e11d34 */
    FUN_028c25b8(PTR_DAT_06072360);
                    /* try { // try from 02e11bec to 02f11c07 has its CatchHandler @ 02e11d54 */
    bRam000000000646fb57 = 1;
  }
  if (param_1 != 0) {
    UnityEngine_Transform__get_position_5873c08(param_1,0);
                    /* try { // try from 02e11c1c to 02f11c27 has its CatchHandler @ 02e11d50 */
                    /* try { // try from 02e11c34 to 02f11c4b has its CatchHandler @ 02e11d4c */
    if (pcRam0000000006480e00 == (code *)0x0) {
      pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
    }
    (*pcRam0000000006480e00)(param_1,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

