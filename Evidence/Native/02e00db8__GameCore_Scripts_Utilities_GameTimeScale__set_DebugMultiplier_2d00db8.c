/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$set_DebugMultiplier
void _GameCore_Scripts_Utilities_GameTimeScale__set_DebugMultiplier (float value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$set_DebugMultiplier
   void _GameCore_Scripts_Utilities_GameTimeScale__set_DebugMultiplier (float value, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_GameTimeScale__set_DebugMultiplier_2d00db8(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646faba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646faba = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  **(undefined4 **)(lVar2 + 0xb8) = param_1;
  return;
}

