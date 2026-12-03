/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$TryGetPurchaseContextRewards
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryGetPurchaseContextRewards (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_String_o* platformID, System_Collections_Generic_List_InventoryItem__o** rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$TryGetPurchaseContextRewards
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryGetPurchaseContextRewards
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_String_o* platformID,
   System_Collections_Generic_List_InventoryItem__o** rewards, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryGetPurchaseContextRewards_2b14728
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0607df98;
  if ((bRam000000000646e9f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    bRam000000000646e9f6 = 1;
  }
  *param_3 = 0;
  thunk_FUN_028d9024(param_3,0);
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (lVar3 != 0) {
    plVar4 = *(long **)(lVar3 + 0x70);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = (**(code **)(*plVar4 + 0x238))(plVar4,*(undefined8 *)(*plVar4 + 0x240));
    if (lVar3 != 0) {
      uVar5 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                        (lVar3,0);
      goto LAB_02c147b8;
    }
  }
  uVar5 = 0;
LAB_02c147b8:
  uVar2 = System_String__op_Inequality_4d37bc4(param_2,uVar5,0);
  if ((uVar2 & 1) == 0) {
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                      (param_1);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar3 + 0x18);
    }
    *param_3 = uVar5;
    thunk_FUN_028d9024(param_3);
  }
  return ~uVar2 & 1;
}

