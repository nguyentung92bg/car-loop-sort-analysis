/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Increase
void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase (System_String_o* key, int32_t value, int32_t maxValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Increase
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase (System_String_o* key, int32_t value,
   int32_t maxValue, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
               (undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646fad3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad3 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(param_1,0,0);
  iVar1 = iVar3 + param_2;
  if (param_3 <= iVar3 + param_2) {
    iVar1 = param_3;
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,iVar1,0);
  }
  uVar4 = (*pcRam0000000006480480)(param_1,iVar1);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar5 = thunk_FUN_0287a350();
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar6);
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar6);
}

