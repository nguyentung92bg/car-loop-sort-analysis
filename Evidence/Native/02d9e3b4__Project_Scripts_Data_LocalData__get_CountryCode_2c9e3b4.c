/* IL2CPP: _Project.Scripts.Data.LocalData$$get_CountryCode
System_String_o* _Project_Scripts_Data_LocalData__get_CountryCode (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$get_CountryCode
   System_String_o* _Project_Scripts_Data_LocalData__get_CountryCode (const MethodInfo* method); */

undefined8 _Project_Scripts_Data_LocalData__get_CountryCode_2c9e3b4(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060755e0;
  if ((bRam000000000646f7cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755e0);
    bRam000000000646f7cd = 1;
  }
  return **(undefined8 **)(*(long *)puVar1 + 0xb8);
}

