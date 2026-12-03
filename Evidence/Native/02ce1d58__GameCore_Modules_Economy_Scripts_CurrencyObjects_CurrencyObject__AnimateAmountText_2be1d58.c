/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$AnimateAmountText
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AnimateAmountText (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, System_Nullable_int__o initialAmount, System_Nullable_int__o finalAmount, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$AnimateAmountText
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AnimateAmountText
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   System_Nullable_int__o initialAmount, System_Nullable_int__o finalAmount, float delay, const
   MethodInfo* method); */

long * _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AnimateAmountText_2be1d58
                 (undefined8 param_1,long *param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  plVar4 = param_2;
  if ((bRam000000000646f0e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06082198);
    FUN_028c25b8(PTR_DAT_0607cb28);
    plVar4 = (long *)FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f0e5 = 1;
  }
  puVar3 = PTR_DAT_060711c8;
  lVar5 = param_2[5];
  if (((lVar5 == 0) || (*(int *)(lVar5 + 0x14) != 0)) || (*(int *)(lVar5 + 0x18) < 0x65)) {
    return plVar4;
  }
  lVar5 = param_2[9];
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar5,0,0,0);
  lVar5 = param_2[9];
  if ((param_4 & 0xff) == 0) {
    lVar6 = param_2[5];
    if (lVar6 == 0) goto LAB_02ce1ed0;
    param_4 = (ulong)*(uint *)(lVar6 + 0x18);
  }
  else {
    lVar6 = param_2[5];
    if (lVar6 == 0) {
LAB_02ce1ed0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    param_4 = param_4 >> 0x20;
  }
  puVar1 = (undefined8 *)PTR_DAT_0606e300;
  if (*(int *)(lVar6 + 0x10) != 0) {
    puVar1 = (undefined8 *)PTR_DAT_0607cb28;
  }
  uVar7 = *puVar1;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt_2d13b58
                             (0x3f800000,lVar5,param_3 >> 0x20,param_4,uVar7,0);
  if ((bRam00000000064713e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608bf98,*(undefined8 *)PTR_DAT_06082198);
    bRam00000000064713e8 = 1;
  }
  if (((plVar4 != (long *)0x0) && ((char)plVar4[0x1d] != '\0')) && ((char)plVar4[0x20] == '\0')) {
    if ((int)plVar4[2] == 1) {
      plVar2 = plVar4;
      if (*plVar4 != *(long *)PTR_DAT_0608bf98) {
        plVar2 = (long *)0x0;
      }
      DG_Tweening_TweenSettingsExtensions__PrependInterval_2d5f908(param_1,plVar2,0);
    }
    else {
      *(float *)((long)plVar4 + 0xac) = (float)param_1;
      *(bool *)(plVar4 + 0x23) = (float)param_1 <= 0.0;
    }
  }
  return plVar4;
}

