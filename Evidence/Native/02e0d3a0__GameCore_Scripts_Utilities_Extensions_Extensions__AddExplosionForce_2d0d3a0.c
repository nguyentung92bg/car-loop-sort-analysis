/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$AddExplosionForce
void _GameCore_Scripts_Utilities_Extensions_Extensions__AddExplosionForce (UnityEngine_Rigidbody2D_o* rb, float explosionForce, UnityEngine_Vector2_o explosionPosition, float upwardsModifier, int32_t mode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0d4e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$AddExplosionForce
   void _GameCore_Scripts_Utilities_Extensions_Extensions__AddExplosionForce
   (UnityEngine_Rigidbody2D_o* rb, float explosionForce, UnityEngine_Vector2_o explosionPosition,
   float upwardsModifier, int32_t mode, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__AddExplosionForce_2d0d3a0
               (float param_1,float param_2,float param_3,float param_4,long param_5,
               undefined4 param_6)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStack_28;
  float fStack_24;
  
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar5 = param_2;
  fVar2 = (float)UnityEngine_Rigidbody2D__get_position_58c8b80(param_5,0);
  if (cRam000000000646d32d == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32d = '\x01';
  }
  puVar1 = PTR_DAT_0606f378;
  fVar2 = fVar2 - param_2;
  fVar5 = fVar5 - param_3;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar4 = SQRT(fVar2 * fVar2 + fVar5 * fVar5);
  if (param_4 == 0.0) {
    fVar2 = fVar2 / fVar4;
    fVar5 = fVar5 / fVar4;
  }
  else {
    if (cRam000000000646d32d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d32d = '\x01';
    }
    fVar5 = fVar5 + param_4;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar3 = SQRT(fVar2 * fVar2 + fVar5 * fVar5);
    if (fVar3 <= _UNK_012b5c78) {
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
                    /* try { // try from 02e0d4d0 to 02f0d4d7 has its CatchHandler @ 02e0d6c8 */
      fVar2 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      fVar5 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
    }
    else {
      fVar2 = fVar2 / fVar3;
      fVar5 = fVar5 / fVar3;
    }
  }
  fVar4 = 1.0 - fVar4;
                    /* try { // try from 02e0d4e0 to 02f0d4ef has its CatchHandler @ 02e0d6d8 */
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
                    /* try { // try from 02e0d500 to 02f0d507 has its CatchHandler @ 02e0d6bc */
                    /* try { // try from 02e0d50c to 02f0d523 has its CatchHandler @ 02e0d6d4 */
  fStack_24 = fVar4 * param_1 + 0.0;
  fStack_28 = fStack_24 * fVar2;
  fStack_24 = fStack_24 * fVar5;
  if (pcRam0000000006482510 == (code *)0x0) {
    pcRam0000000006482510 = (code *)FUN_028c257c(&UNK_012aec07,param_6,0);
  }
  (*pcRam0000000006482510)(param_5,&fStack_28,param_6);
  return;
}

