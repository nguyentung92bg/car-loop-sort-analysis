/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$PlayTapToClaimText
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__PlayTapToClaimText (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$PlayTapToClaimText
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__PlayTapToClaimText
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__PlayTapToClaimText_2bdeea4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06082148;
  if ((bRam000000000646f0d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082148);
    bRam000000000646f0d9 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__PlayTapToClaimText_d__34__MoveNext_2bdf934
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

