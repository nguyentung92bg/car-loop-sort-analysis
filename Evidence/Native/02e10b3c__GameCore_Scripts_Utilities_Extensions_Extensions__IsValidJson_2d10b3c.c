/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsValidJson
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidJson (System_String_o* strInput, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsValidJson
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidJson (System_String_o* strInput,
   const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidJson_2d10b3c(long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam000000000646fb4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_0606e350);
    FUN_028c25b8(PTR_DAT_0606e358);
    FUN_028c25b8(PTR_DAT_06080c80);
    FUN_028c25b8(PTR_DAT_0606e700);
    bRam000000000646fb4c = 1;
  }
  uVar1 = System_String__IsNullOrWhiteSpace_4d3e050(param_1,0);
  if ((uVar1 & 1) == 0) {
    if ((param_1 == 0) || (lVar2 = System_String__Trim_4d3bf04(param_1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = System_String__StartsWith_4d37c30(lVar2,*(undefined8 *)PTR_DAT_0606e350,0);
    if ((((uVar1 & 1) != 0) &&
        (uVar1 = System_String__EndsWith_4d37250(lVar2,*(undefined8 *)PTR_DAT_0606e358,0),
        (uVar1 & 1) != 0)) ||
       ((uVar1 = System_String__StartsWith_4d37c30(lVar2,*(undefined8 *)PTR_DAT_06080c80,0),
        (uVar1 & 1) != 0 &&
        (uVar1 = System_String__EndsWith_4d37250(lVar2,*(undefined8 *)PTR_DAT_0606e700,0),
        (uVar1 & 1) != 0)))) {
      if (*(int *)(*(long *)PTR_DAT_06073f28 + 0xe0) == 0) {
        FUN_028c272c();
      }
      Newtonsoft_Json_Linq_JToken__Parse_4fa327c(lVar2,0);
      return 1;
    }
  }
  return 0;
}

