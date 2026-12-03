/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfDay
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDay (System_DateTime_o theDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfDay
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDay
   (System_DateTime_o theDate, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDay_2d0891c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_06072e90;
  uStack_18 = param_1;
  if ((bRam000000000646fb0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646fb0c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_DateTime__get_Date_4e9302c(&uStack_18,0);
  return;
}

