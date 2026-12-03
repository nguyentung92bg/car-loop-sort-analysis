/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IntegerToRoman
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__IntegerToRoman (int32_t number, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IntegerToRoman
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__IntegerToRoman (int32_t
   number, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__IntegerToRoman_2d109dc(int param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_0606e348;
  if ((bRam000000000646fb4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06089b78);
    FUN_028c25b8(PTR_DAT_06089b80);
    FUN_028c25b8(PTR_DAT_06089b88);
    FUN_028c25b8(PTR_DAT_06089b90);
    FUN_028c25b8(PTR_DAT_06089b98);
    FUN_028c25b8(PTR_DAT_06089ba0);
    FUN_028c25b8(PTR_DAT_06089ba8);
    FUN_028c25b8(PTR_DAT_06089bb0);
    FUN_028c25b8(PTR_DAT_060776a0);
    FUN_028c25b8(PTR_DAT_06089bb8);
    bRam000000000646fb4a = 1;
  }
  puVar1 = (undefined8 *)(&UNK_05c8d070 + (long)(int)(param_1 - 1U) * 8);
  if (9 < param_1 - 1U) {
    puVar1 = (undefined8 *)(*(long *)puVar2 + 0xb8);
  }
  return *(undefined8 *)*puVar1;
}

