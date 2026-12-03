/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfWeek
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeek (System_DateTime_o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfWeek
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeek
   (System_DateTime_o date, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfWeek_2d08f6c(undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_28 = param_1;
  if ((bRam000000000646fb10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646fb10 = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  iVar4 = 0;
  iVar3 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  do {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_38 = System_DateTime__get_Date_4e9302c(&uStack_28,0);
    uStack_30 = System_DateTime__AddDays_4e91cec((double)iVar4,&uStack_38,0);
    iVar2 = System_DateTime__get_DayOfWeek_4e93308(&uStack_30,0);
    if (iVar2 == 1) goto LAB_02e0900c;
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + 1;
  } while (iVar4 != -7);
  iVar3 = 7;
LAB_02e0900c:
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = System_DateTime__AddDays_4e91cec((double)-iVar3,&uStack_28,0);
  System_DateTime__get_Date_4e9302c(&uStack_38,0);
  return;
}

