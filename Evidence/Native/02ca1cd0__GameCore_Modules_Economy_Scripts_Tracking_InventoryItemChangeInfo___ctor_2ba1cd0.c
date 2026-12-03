/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.InventoryItemChangeInfo$$.ctor
void _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___ctor (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t changeAmount, int32_t currentAmount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.InventoryItemChangeInfo$$.ctor
   void _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___ctor
   (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   changeAmount, int32_t currentAmount, int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___ctor_2ba1cd0
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 uVar1;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_48 = (ulong)param_4;
  uStack_40 = param_2;
  uStack_38 = param_3;
  thunk_FUN_028d9024(&uStack_38,0);
  param_1[1] = uStack_38;
  *param_1 = uStack_40;
  thunk_FUN_028d9024(param_1 + 1,0);
  uVar1 = _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo____ctor_g__GetEventTrackingKey_6_0_2ba2400
                    (&uStack_48);
  param_1[2] = uVar1;
  thunk_FUN_028d9024(param_1 + 2,uVar1);
  *(undefined4 *)(param_1 + 4) = param_6;
  *(undefined4 *)((long)param_1 + 0x24) = param_7;
  *(undefined4 *)(param_1 + 3) = (undefined4)uStack_48;
  *(undefined4 *)((long)param_1 + 0x1c) = param_5;
  return;
}

