/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToUnixTimeMilliseconds
int64_t _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds (System_DateTime_o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToUnixTimeMilliseconds
   int64_t _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds
   (System_DateTime_o date, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb15 = 1;
  }
  puVar2 = PTR_DAT_060751e0;
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072e90;
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(param_1);
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar5 = System_DateTimeOffset__get_UtcDateTime_4e969f0(&uStack_50,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iVar3 = System_DateTime__Compare_4e92530(uVar4,uVar5,0);
  if (iVar3 < 1) {
    auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_40 = System_DateTimeOffset__op_Implicit_4e99b90(param_1,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  System_DateTimeOffset__ToUnixTimeMilliseconds_4e98584(auStack_40,0);
  return;
}

