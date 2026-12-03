/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetFieldsOpacityAsync
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacityAsync (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, System_Nullable_float__o maskOpacity, System_Nullable_float__o topFieldOpacity, System_Nullable_float__o bottomFieldOpacity, System_Nullable_float__o rewardsOpacity, int32_t ease, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetFieldsOpacityAsync
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacityAsync
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this,
   System_Nullable_float__o maskOpacity, System_Nullable_float__o topFieldOpacity,
   System_Nullable_float__o bottomFieldOpacity, System_Nullable_float__o rewardsOpacity, int32_t
   ease, System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacityAsync_2bded9c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06082140;
  if ((bRam000000000646f0d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082140);
    bRam000000000646f0d8 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a0 = param_1;
  thunk_FUN_028d9024(&uStack_a0,param_1);
  uStack_94 = (undefined4)param_3;
  uStack_90 = (undefined4)((ulong)param_3 >> 0x20);
  uStack_8c = (undefined4)param_4;
  uStack_88 = (undefined4)((ulong)param_4 >> 0x20);
  uStack_84 = (undefined4)param_5;
  uStack_80 = (undefined4)((ulong)param_5 >> 0x20);
  uStack_a8 = param_2;
  uStack_98 = param_6;
  uStack_78 = param_7;
  thunk_FUN_028d9024(&uStack_78,param_7);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacityAsync_d__33__MoveNext_2bdfd70
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

