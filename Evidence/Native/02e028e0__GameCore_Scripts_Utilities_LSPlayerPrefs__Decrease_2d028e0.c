/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Decrease
bool _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease (System_String_o* key, float value, bool canBeNegative, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Decrease
   bool _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease (System_String_o* key, float value, bool
   canBeNegative, const MethodInfo* method); */

byte _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease_2d028e0
               (float param_1,undefined8 param_2,byte param_3)

{
  undefined *puVar1;
  bool bVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fad6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar3 = (float)UnityEngine_PlayerPrefs__GetFloat_5862914(0,param_2,0);
  bVar2 = 0.0 <= fVar3 - param_1;
  if (bVar2 || (param_3 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar3 = (float)UnityEngine_PlayerPrefs__GetFloat_5862914(0,param_2,0);
    UnityEngine_PlayerPrefs__SetFloat_586287c(fVar3 - param_1,param_2,0);
  }
  return bVar2 | param_3 & 1;
}

