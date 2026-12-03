/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$RandomVector3
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__RandomVector3 (UnityEngine_Vector3_o _min, UnityEngine_Vector3_o _max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$RandomVector3
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__RandomVector3 (UnityEngine_Vector3_o
   _min, UnityEngine_Vector3_o _max, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Utilities_Utils__RandomVector3_2d06820
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1 = UnityEngine_Random__Range_5863168(param_1,param_4,0);
  uVar2 = auVar1._8_8_;
  UnityEngine_Random__Range_5863168(param_2,param_5,0);
  UnityEngine_Random__Range_5863168(param_3,param_6,0);
  auVar1._8_8_ = uVar2;
  return auVar1;
}

