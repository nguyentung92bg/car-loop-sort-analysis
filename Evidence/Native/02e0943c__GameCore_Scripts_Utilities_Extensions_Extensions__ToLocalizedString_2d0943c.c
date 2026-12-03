/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToLocalizedString
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToLocalizedString (System_DateTime_o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToLocalizedString
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToLocalizedString
   (System_DateTime_o date, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ToLocalizedString_2d0943c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606e2e8;
  uStack_28 = param_1;
  if ((bRam000000000646fb16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060899b0);
    bRam000000000646fb16 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar3 = (long *)System_Globalization_CultureInfo__get_CurrentCulture_4e66e48(0);
  if (plVar3 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar3 + 0x238))(plVar3,*(undefined8 *)(*plVar3 + 0x240));
    puVar2 = PTR_DAT_060899b0;
    puVar1 = PTR_DAT_06072e90;
    if (lVar4 != 0) {
      uVar5 = System_Globalization_DateTimeFormatInfo__get_ShortDatePattern_4e4d978(lVar4,0);
      uVar5 = System_String__Concat_4d2ec84(uVar5,*(undefined8 *)puVar2,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      System_DateTime__ToString_4e947a8(&uStack_28,uVar5,plVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

