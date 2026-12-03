/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetBool
void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetBool (System_String_o* key, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetBool
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetBool (System_String_o* key, bool value, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetBool_2d025d8(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,param_2 & 1,0);
  }
  uVar2 = (*pcRam0000000006480480)(param_1,param_2 & 1);
  if ((uVar2 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

