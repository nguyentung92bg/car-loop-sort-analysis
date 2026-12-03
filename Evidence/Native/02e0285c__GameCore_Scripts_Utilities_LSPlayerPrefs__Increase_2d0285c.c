/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Increase
void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase (System_String_o* key, float value, float maxValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$Increase
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase (System_String_o* key, float value,
   float maxValue, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d0285c
               (float param_1,float param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fad5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar5 = (float)UnityEngine_PlayerPrefs__GetFloat_5862914(0,param_3,0);
  fVar6 = fVar5 + param_1;
  if (param_2 <= fVar5 + param_1) {
    fVar6 = param_2;
  }
  if (pcRam0000000006480488 == (code *)0x0) {
    pcRam0000000006480488 = (code *)FUN_028c257c(&UNK_0129531b,0);
  }
  uVar2 = (*pcRam0000000006480488)(fVar6,param_3);
  if ((uVar2 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff50);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

