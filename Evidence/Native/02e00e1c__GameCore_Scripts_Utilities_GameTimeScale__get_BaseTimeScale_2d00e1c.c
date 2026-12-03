/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$get_BaseTimeScale
float _GameCore_Scripts_Utilities_GameTimeScale__get_BaseTimeScale (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$get_BaseTimeScale
   float _GameCore_Scripts_Utilities_GameTimeScale__get_BaseTimeScale (const MethodInfo* method); */

undefined4 _GameCore_Scripts_Utilities_GameTimeScale__get_BaseTimeScale_2d00e1c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fabb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fabb = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 4);
}

