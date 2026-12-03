/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionOnMultipleArcs
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnMultipleArcs (UnityEngine_Vector3_o center, float radius, float offsetBetweenArcs, float arcOfCircle, int32_t maxObjectCountOnArc, int32_t totalObjectCount, int32_t objectIndex, bool sameLengthArcs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionOnMultipleArcs
   UnityEngine_Vector2_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnMultipleArcs
   (UnityEngine_Vector3_o center, float radius, float offsetBetweenArcs, float arcOfCircle, int32_t
   maxObjectCountOnArc, int32_t totalObjectCount, int32_t objectIndex, bool sameLengthArcs, const
   MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnMultipleArcs_2d14e4c
                (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                float param_5,float param_6,int param_7,int param_8,int param_9,uint param_10)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fStack_78;
  undefined1 auStack_74 [4];
  
                    /* try { // try from 02e14e50 to 02f14ed7 has its CatchHandler @ 02e14fcc */
  if (param_7 < 2) {
    param_7 = 1;
  }
  iVar1 = 0;
  if (param_7 != 0) {
    iVar1 = param_8 / param_7;
  }
  if (cRam000000000646d881 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d881 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e14ed8 to 02f14f7f has its CatchHandler @ 02e14ce0 */
  param_8 = param_8 - iVar1 * param_7;
  iVar2 = 0;
  if (param_7 != 0) {
    iVar2 = param_9 / param_7;
  }
  fVar3 = (float)(int)(((int)(float)iVar1 - (uint)(param_8 == 0)) + 1) + -1.0;
  if (fVar3 != (float)iVar2) {
    param_8 = param_7;
  }
  iVar1 = param_9 - iVar2 * param_7;
  if (param_9 < 1) {
    iVar1 = param_9;
  }
  if (param_8 != 0) {
    param_7 = param_8;
  }
  param_5 = (fVar3 - (float)iVar2) * param_5;
  param_4 = param_5 + param_4;
  fVar3 = (float)func_0x05c86cf0((float)iVar1);
                    /* try { // try from 02e14f80 to 02f14f87 has its CatchHandler @ 02e14fbc */
  if ((param_10 & 1) == 0) {
    param_5 = 0.0;
  }
  sincosf(((180.0 - param_6) * 0.5 + (param_6 - (param_6 / (float)(param_7 + 1)) * (fVar3 + 1.0))) *
          _UNK_012b5bf8,auStack_74,&fStack_78);
                    /* try { // try from 02e14f98 to 02f14fa3 has its CatchHandler @ 02e14fb8 */
                    /* try { // try from 02e14fa4 to 02f14feb has its CatchHandler @ 02e14ce0 */
                    /* catch() { ... } // from try @ 02e14f98 with catch @ 02e14fb8 */
                    /* catch() { ... } // from try @ 02e14f80 with catch @ 02e14fbc */
                    /* catch() { ... } // from try @ 02e14d4c with catch @ 02e14fc0 */
                    /* catch() { ... } // from try @ 02e14d54 with catch @ 02e14fc4 */
                    /* catch() { ... } // from try @ 02e14d2c with catch @ 02e14fc8 */
  return param_1 + (param_4 - param_5) * fStack_78;
}

