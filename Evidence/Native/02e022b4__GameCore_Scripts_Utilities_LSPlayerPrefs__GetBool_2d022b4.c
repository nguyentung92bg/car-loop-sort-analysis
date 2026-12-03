/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetBool
bool _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool (System_String_o* key, bool defaultValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetBool
   bool _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool (System_String_o* key, bool defaultValue,
   const MethodInfo* method); */

bool _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646face & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646face = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = UnityEngine_PlayerPrefs__GetInt_58627f8(param_1,param_2 & 1,0);
  return iVar2 != 0;
}

