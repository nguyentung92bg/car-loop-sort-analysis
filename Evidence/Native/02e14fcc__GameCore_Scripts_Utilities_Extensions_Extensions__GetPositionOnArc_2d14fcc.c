/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionOnArc
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnArc (UnityEngine_Vector3_o center, float radius, float startAngle, float arcOfCircle, int32_t totalObjectCount, int32_t objectIndex, bool alignOnBounds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetPositionOnArc
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnArc
   (UnityEngine_Vector3_o center, float radius, float startAngle, float arcOfCircle, int32_t
   totalObjectCount, int32_t objectIndex, bool alignOnBounds, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetPositionOnArc_2d14fcc
                (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                float param_5,float param_6,int param_7,int param_8,uint param_9)

{
  int iVar1;
  float fStack_28;
  undefined1 auStack_24 [4];
  
                    /* catch() { ... } // from try @ 02e14e50 with catch @ 02e14fcc */
                    /* catch() { ... } // from try @ 02e14d74 with catch @ 02e14fd4 */
                    /* try { // try from 02e14fec to 02f15003 has its CatchHandler @ 02e15098 */
  iVar1 = 0;
  if (param_7 != 0) {
    iVar1 = param_8 / param_7;
  }
                    /* try { // try from 02e1500c to 02f1500f has its CatchHandler @ 02e15094 */
                    /* try { // try from 02e1501c to 02f15023 has its CatchHandler @ 02e1508c */
                    /* try { // try from 02e15028 to 02f1505f has its CatchHandler @ 02e150ac */
  sincosf(((180.0 - param_6) * 0.5 + param_5 +
          (param_6 -
          (param_6 / (float)(int)(param_7 - (param_9 & 1))) * (float)(param_8 - iVar1 * param_7))) *
          _UNK_012b5bf8,auStack_24,&fStack_28);
                    /* try { // try from 02e15060 to 02f15073 has its CatchHandler @ 02e14ce0 */
  return param_1 + fStack_28 * param_4;
}

