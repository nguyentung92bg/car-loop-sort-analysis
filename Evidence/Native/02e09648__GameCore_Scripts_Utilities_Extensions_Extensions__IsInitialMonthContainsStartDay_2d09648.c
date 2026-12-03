/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsInitialMonthContainsStartDay
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInitialMonthContainsStartDay (System_DateTime_o currentDateTime, System_DateTime_o startDateTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsInitialMonthContainsStartDay
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInitialMonthContainsStartDay
   (System_DateTime_o currentDateTime, System_DateTime_o startDateTime, const MethodInfo* method);
    */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsInitialMonthContainsStartDay_2d09648
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072e90;
  uStack_30 = param_2;
  uStack_28 = param_1;
  if ((bRam000000000646fb18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646fb18 = 1;
  }
  uStack_38 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = System_DateTime__get_Day_4e932b0(&uStack_28,0);
  iVar4 = System_DateTime__get_Day_4e932b0(&uStack_30,0);
  if (iVar3 < iVar4) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_38 = System_DateTime__AddMonths_4e91e94(&uStack_28,0xffffffff,0);
    iVar4 = System_DateTime__get_Month_4e93658(&uStack_38,0);
    iVar3 = 0xc;
    if (iVar4 != 0) {
      iVar3 = iVar4;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar6 = &uStack_28;
    if (iVar3 == 0xc) {
      uStack_38 = System_DateTime__AddYears_4e92460(puVar6,0xffffffff,0);
      puVar6 = &uStack_38;
    }
    uVar5 = System_DateTime__get_Year_4e9393c(puVar6,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    iVar4 = System_DateTime__get_Day_4e932b0(&uStack_30,0);
    iVar3 = System_DateTime__DaysInMonth_4e922cc(uVar5,iVar3,0);
    bVar2 = iVar4 <= iVar3;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

