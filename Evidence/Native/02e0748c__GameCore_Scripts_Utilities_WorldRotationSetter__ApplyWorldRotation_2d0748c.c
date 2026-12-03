/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$ApplyWorldRotation
void _GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$ApplyWorldRotation
   void _GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation
   (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation_2d0748c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  if ((bRam000000000646fafb & 1) == 0) {
                    /* try { // try from 02e074b0 to 02f074bb has its CatchHandler @ 02e07564 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fafb = 1;
  }
                    /* try { // try from 02e074c0 to 02f074e3 has its CatchHandler @ 02e07560 */
  UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
            (*(float *)(param_1 + 0x20) * _UNK_012b5bf8,0);
                    /* try { // try from 02e074f0 to 02f074f7 has its CatchHandler @ 02e07554 */
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 != 0) {
                    /* try { // try from 02e0750c to 02f0753b has its CatchHandler @ 02e0755c */
    uVar3 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* try { // try from 02e0754c to 02f0754f has its CatchHandler @ 02e07558 */
                    /* try { // try from 02e07550 to 02f07553 has its CatchHandler @ 02e07564 */
    if ((uVar4 & 1) == 0) {
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* try { // try from 02e07594 to 02f0761b has its CatchHandler @ 02e0745c */
      if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__get_parent_5873b00(lVar5,0), lVar5 != 0))
      {
        UnityEngine_Transform__get_rotation_5873df8(lVar5,0);
        UnityEngine_Quaternion__Inverse_585c79c(0);
        if (lVar2 != 0) {
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
          }
          (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
    else {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e074f0 with catch @ 02e07554
                       try { // try from 02e07554 to 02f0757b has its CatchHandler @ 02e0745c */
      if (lVar2 != 0) {
        if (pcRam0000000006480e20 == (code *)0x0) {
          pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
        }
        (*pcRam0000000006480e20)(lVar2,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e07634 with catch @ 02e07640
                        */
  FUN_028c284c();
}

