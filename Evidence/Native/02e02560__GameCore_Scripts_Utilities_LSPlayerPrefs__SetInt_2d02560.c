/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetInt
void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt (System_String_o* key, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetInt
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt (System_String_o* key, int32_t value,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,param_2,0);
  }
  uVar1 = (*pcRam0000000006480480)(param_1,param_2 & 0xffffffff);
  if ((uVar1 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar2 = thunk_FUN_0287a350();
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar2,uVar3);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,uVar3);
}

