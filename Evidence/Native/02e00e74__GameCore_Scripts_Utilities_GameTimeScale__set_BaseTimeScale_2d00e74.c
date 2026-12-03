/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$set_BaseTimeScale
void _GameCore_Scripts_Utilities_GameTimeScale__set_BaseTimeScale (float value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$set_BaseTimeScale
   void _GameCore_Scripts_Utilities_GameTimeScale__set_BaseTimeScale (float value, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_GameTimeScale__set_BaseTimeScale_2d00e74(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fabc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fabc = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 4) = param_1;
  return;
}

