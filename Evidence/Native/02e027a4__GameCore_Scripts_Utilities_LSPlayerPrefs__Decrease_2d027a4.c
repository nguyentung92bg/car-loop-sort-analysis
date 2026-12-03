/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Decrease
bool _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease (System_String_o* key, int32_t value, bool canBeNegative, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Decrease
   bool _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease (System_String_o* key, int32_t value,
   bool canBeNegative, const MethodInfo* method); */

byte _GameCore_Scripts_Utilities_LSPlayerPrefs__Decrease_2d027a4
               (undefined8 param_1,int param_2,byte param_3)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fad4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(param_1,0,0);
  bVar2 = -1 < iVar3 - param_2;
  if (bVar2 || (param_3 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(param_1,0,0);
    UnityEngine_PlayerPrefs__SetInt_5862768(param_1,iVar3 - param_2,0);
  }
  return bVar2 | param_3 & 1;
}

