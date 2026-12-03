/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$PlayCollectedTokenAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__PlayCollectedTokenAnimation (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$PlayCollectedTokenAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__PlayCollectedTokenAnimation
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__PlayCollectedTokenAnimation_2aed404
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607d698;
  if ((bRam000000000646e8a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d698);
    bRam000000000646e8a2 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_1;
  thunk_FUN_028d9024(&uStack_78,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_68,0);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__PlayCollectedTokenAnimation_d__48__MoveNext_2aee898
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

