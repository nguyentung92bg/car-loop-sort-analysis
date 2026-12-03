/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionsOnArc
UnityEngine_Vector2_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionsOnArc (UnityEngine_Vector3_o center, float radius, float startAngle, float arcOfCircle, int32_t totalPositionCount, bool alignOnBounds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionsOnArc
   UnityEngine_Vector2_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionsOnArc
   (UnityEngine_Vector3_o center, float radius, float startAngle, float arcOfCircle, int32_t
   totalPositionCount, bool alignOnBounds, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionsOnArc_2d15068
               (float param_1,float param_2,undefined1 param_3 [16],float param_4,float param_5,
               float param_6,uint param_7,uint param_8)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  float fStack_68;
  float fStack_64;
  
  puVar2 = PTR_DAT_0606ff48;
                    /* try { // try from 02e15074 to 02f15083 has its CatchHandler @ 02e15098 */
                    /* try { // try from 02e15088 to 02f1508b has its CatchHandler @ 02e15090 */
                    /* catch() { ... } // from try @ 02e1501c with catch @ 02e1508c */
                    /* catch() { ... } // from try @ 02e15088 with catch @ 02e15090 */
                    /* catch() { ... } // from try @ 02e1500c with catch @ 02e15094 */
                    /* catch() { ... } // from try @ 02e14fec with catch @ 02e15098
                       catch() { ... } // from try @ 02e15074 with catch @ 02e15098 */
                    /* try { // try from 02e150a0 to 02f150a3 has its CatchHandler @ 02e151cc */
                    /* try { // try from 02e150a4 to 02f150c7 has its CatchHandler @ 02e14ce0 */
                    /* catch() { ... } // from try @ 02e15028 with catch @ 02e150ac */
  if ((bRam000000000646fb77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e150c8 to 02f150df has its CatchHandler @ 02e151bc */
    FUN_028c25b8(PTR_DAT_0606ff48);
    bRam000000000646fb77 = 1;
  }
  lVar3 = FUN_028c269c(*(undefined8 *)puVar2,param_7);
  puVar2 = PTR_DAT_060711c8;
  fVar1 = _UNK_012b5bf8;
                    /* try { // try from 02e150e0 to 02f151ab has its CatchHandler @ 02e14ce0 */
  if (0 < (int)param_7) {
    uVar5 = 0;
    pfVar4 = (float *)(lVar3 + 0x24);
    do {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      sincosf(((180.0 - param_6) * 0.5 + param_5 +
              (param_6 - (param_6 / (float)(int)(param_7 - (param_8 & 1))) * (float)(int)uVar5)) *
              fVar1,&fStack_64,&fStack_68);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e150c8 with catch @ 02e151bc
                       catch() { ... } // from try @ 02e151ac with catch @ 02e151bc */
        FUN_028c284c();
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e151c0 to 02f151c3 has its CatchHandler @ 02e151cc */
        FUN_028c2854();
      }
      uVar5 = uVar5 + 1;
      pfVar4[-1] = param_1 + fStack_68 * param_4;
      *pfVar4 = param_2 + fStack_64 * param_4;
      pfVar4 = pfVar4 + 2;
    } while (param_7 != uVar5);
  }
                    /* try { // try from 02e151ac to 02f151bb has its CatchHandler @ 02e151bc */
  return lVar3;
}

