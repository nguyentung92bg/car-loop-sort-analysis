/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ResetLocal
void _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal (UnityEngine_Transform_o* transform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ResetLocal
   void _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal (UnityEngine_Transform_o*
   transform, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(long param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
                    /* try { // try from 02e11ad0 to 02f11ad7 has its CatchHandler @ 02e11d20 */
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02e11aec to 02f11af3 has its CatchHandler @ 02e11d10 */
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02e11b14 to 02f11b17 has its CatchHandler @ 02e11d58 */
    UnityEngine_Transform__set_localPosition_5873194(*puVar2,puVar2[1],puVar2[2],param_1,0);
    if (cRam000000000646d550 == '\0') {
                    /* try { // try from 02e11b24 to 02f11b2f has its CatchHandler @ 02e11d28 */
      FUN_028c25b8(PTR_DAT_06070c30);
      cRam000000000646d550 = '\x01';
    }
                    /* try { // try from 02e11b3c to 02f11b5f has its CatchHandler @ 02e11d48 */
    puVar2 = *(undefined4 **)(*(long *)PTR_DAT_06070c30 + 0xb8);
    UnityEngine_Transform__set_localRotation_5873f8c
              (*puVar2,puVar2[1],puVar2[2],puVar2[3],param_1,0);
                    /* try { // try from 02e11b64 to 02f11b87 has its CatchHandler @ 02e11d58 */
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
    uStack_30 = *(undefined4 *)(lVar3 + 0xc);
    uStack_2c = *(undefined4 *)(lVar3 + 0x10);
                    /* try { // try from 02e11b94 to 02f11bb7 has its CatchHandler @ 02e11d18 */
    uStack_28 = *(undefined4 *)(lVar3 + 0x14);
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(param_1,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

