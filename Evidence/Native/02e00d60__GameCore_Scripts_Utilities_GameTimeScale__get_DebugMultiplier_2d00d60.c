/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$get_DebugMultiplier
float _GameCore_Scripts_Utilities_GameTimeScale__get_DebugMultiplier (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$get_DebugMultiplier
   float _GameCore_Scripts_Utilities_GameTimeScale__get_DebugMultiplier (const MethodInfo* method);
    */

undefined4 _GameCore_Scripts_Utilities_GameTimeScale__get_DebugMultiplier_2d00d60(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fab9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fab9 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return **(undefined4 **)(lVar2 + 0xb8);
}

