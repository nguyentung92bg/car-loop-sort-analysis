/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsBetweenTimeSpan
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsBetweenTimeSpan (System_DateTime_o currentDateTime, System_DateTime_o startDate, System_DateTime_o finishDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsBetweenTimeSpan
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsBetweenTimeSpan (System_DateTime_o
   currentDateTime, System_DateTime_o startDate, System_DateTime_o finishDate, const MethodInfo*
   method); */

uint _GameCore_Scripts_Utilities_Extensions_Extensions__IsBetweenTimeSpan_2d09524
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072e90;
  uStack_40 = param_3;
  uStack_38 = param_2;
  if ((bRam000000000646fb17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646fb17 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = System_DateTime__get_Day_4e932b0(&uStack_38,0);
  iVar4 = System_DateTime__get_Day_4e932b0(&uStack_40,0);
  uVar2 = uStack_38;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (iVar4 < iVar3) {
    uVar6 = System_DateTime__op_GreaterThanOrEqual_4e95448(param_1,uVar2,0);
    uVar2 = uStack_40;
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = System_DateTime__op_LessThanOrEqual_4e95370(param_1,uVar2,0);
      goto LAB_02e09630;
    }
  }
  else {
    uVar6 = System_DateTime__op_LessThanOrEqual_4e95370(uVar2,param_1,0);
    uVar2 = uStack_40;
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = System_DateTime__op_GreaterThanOrEqual_4e95448(uVar2,param_1,0);
      goto LAB_02e09630;
    }
  }
  uVar5 = 0;
LAB_02e09630:
  return uVar5 & 1;
}

