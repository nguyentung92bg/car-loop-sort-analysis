/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetStartAndFinishDate
System_ValueTuple_DateTime__DateTime__o _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetStartAndFinishDate (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetStartAndFinishDate
   System_ValueTuple_DateTime__DateTime__o
   _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetStartAndFinishDate
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetStartAndFinishDate_29bbda4
          (undefined8 param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulong uStack_28;
  
  puVar3 = PTR_DAT_06072e90;
  uStack_48 = param_3;
  uStack_28 = param_2;
  if ((bRam000000000646dead & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06077830);
    bRam000000000646dead = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_0606e3c0;
  uVar6 = System_DateTime__get_UtcNow_4e937d0(0);
  if ((param_3 & 0xff) != 0) {
    uStack_58 = uVar6;
    iVar5 = System_Nullable_int___get_Value_37d56b4(&uStack_48,*(undefined8 *)puVar2);
    uVar6 = System_DateTime__AddHours_4e91d58((double)-iVar5,&uStack_58,0);
    param_2 = uStack_28 & 0xff;
  }
  puVar4 = PTR_DAT_06077830;
  uStack_50 = uVar6;
  if ((param_2 & 0xff) == 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = System_DateTime__get_UtcNow_4e937d0(0);
  }
  else {
    iVar5 = System_Nullable_int___get_Value_37d56b4(&uStack_28,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    uVar6 = System_DateTime__AddHours_4e91d58((double)iVar5,&uStack_50,0);
  }
  uStack_40 = 0;
  uStack_38 = 0;
  System_ValueTuple_DateTime__DateTime____ctor_3dfdcc8
            (&uStack_40,uStack_50,uVar6,*(undefined8 *)puVar4);
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = uStack_40;
  return auVar1;
}

