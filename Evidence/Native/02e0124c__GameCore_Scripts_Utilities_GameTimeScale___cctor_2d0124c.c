/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$.cctor
void _GameCore_Scripts_Utilities_GameTimeScale___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$.cctor
   void _GameCore_Scripts_Utilities_GameTimeScale___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_GameTimeScale___cctor_2d0124c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fac3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fac3 = 1;
  }
  uVar2 = NEON_fmov(0x3f800000,4);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar2;
  return;
}

