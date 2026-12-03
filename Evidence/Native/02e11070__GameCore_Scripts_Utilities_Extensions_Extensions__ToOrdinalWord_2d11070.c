/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToOrdinalWord
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalWord (int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToOrdinalWord
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalWord (int32_t rank,
   const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalWord_2d11070(int param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_0606e348;
  if ((bRam000000000646fb4e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06089bf0);
    FUN_028c25b8(PTR_DAT_06089bf8);
    FUN_028c25b8(PTR_DAT_06089c00);
    bRam000000000646fb4e = 1;
  }
  puVar1 = (undefined8 *)(&UNK_05c8d0c0 + (long)(int)(param_1 - 1U) * 8);
  if (2 < param_1 - 1U) {
    puVar1 = (undefined8 *)(*(long *)puVar2 + 0xb8);
  }
  return *(undefined8 *)*puVar1;
}

