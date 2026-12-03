/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$TryToBuyExtraBooster
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryToBuyExtraBooster (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Removing unreachable block (ram,0x02a853fc) */
/* WARNING: Removing unreachable block (ram,0x02a85408) */
/* WARNING: Removing unreachable block (ram,0x02a8540c) */
/* WARNING: Removing unreachable block (ram,0x02a85414) */
/* WARNING: Removing unreachable block (ram,0x02a85420) */
/* WARNING: Removing unreachable block (ram,0x02a85428) */
/* WARNING: Removing unreachable block (ram,0x02a85434) */
/* WARNING: Removing unreachable block (ram,0x02a85440) */
/* WARNING: Removing unreachable block (ram,0x02a85448) */
/* WARNING: Removing unreachable block (ram,0x02a8545c) */
/* WARNING: Removing unreachable block (ram,0x02a85464) */
/* WARNING: Removing unreachable block (ram,0x02a8546c) */
/* WARNING: Removing unreachable block (ram,0x02a85474) */
/* WARNING: Removing unreachable block (ram,0x02a8547c) */
/* WARNING: Removing unreachable block (ram,0x02a85490) */
/* WARNING: Removing unreachable block (ram,0x02a85518) */
/* WARNING: Removing unreachable block (ram,0x02a85524) */
/* WARNING: Removing unreachable block (ram,0x02a85528) */
/* WARNING: Removing unreachable block (ram,0x02a85560) */
/* WARNING: Removing unreachable block (ram,0x02a8553c) */
/* WARNING: Removing unreachable block (ram,0x02a8556c) */
/* WARNING: Removing unreachable block (ram,0x02a85b08) */
/* WARNING: Removing unreachable block (ram,0x02a85b28) */
/* WARNING: Removing unreachable block (ram,0x02a85b34) */
/* WARNING: Removing unreachable block (ram,0x02a85b38) */
/* WARNING: Removing unreachable block (ram,0x02a85b40) */
/* WARNING: Removing unreachable block (ram,0x02a85b4c) */
/* WARNING: Removing unreachable block (ram,0x02a85b50) */
/* WARNING: Removing unreachable block (ram,0x02a85b64) */
/* WARNING: Removing unreachable block (ram,0x02a85b6c) */
/* WARNING: Removing unreachable block (ram,0x02a85b80) */
/* WARNING: Removing unreachable block (ram,0x02a85be8) */
/* WARNING: Removing unreachable block (ram,0x02a85bf0) */
/* WARNING: Removing unreachable block (ram,0x02a85c1c) */
/* WARNING: Removing unreachable block (ram,0x02a85c04) */
/* WARNING: Removing unreachable block (ram,0x02a85b88) */
/* WARNING: Removing unreachable block (ram,0x02a85b90) */
/* WARNING: Removing unreachable block (ram,0x02a85b98) */
/* WARNING: Removing unreachable block (ram,0x02a85bb0) */
/* WARNING: Removing unreachable block (ram,0x02a85bc4) */
/* WARNING: Removing unreachable block (ram,0x02a85bcc) */
/* WARNING: Removing unreachable block (ram,0x02a85bd8) */
/* WARNING: Removing unreachable block (ram,0x02a85c10) */
/* WARNING: Removing unreachable block (ram,0x02a85ba4) */
/* WARNING: Removing unreachable block (ram,0x02a85540) */
/* WARNING: Removing unreachable block (ram,0x02a85770) */
/* WARNING: Removing unreachable block (ram,0x02a85790) */
/* WARNING: Removing unreachable block (ram,0x02a8579c) */
/* WARNING: Removing unreachable block (ram,0x02a857a0) */
/* WARNING: Removing unreachable block (ram,0x02a8582c) */
/* WARNING: Removing unreachable block (ram,0x02a857a8) */
/* WARNING: Removing unreachable block (ram,0x02a857b4) */
/* WARNING: Removing unreachable block (ram,0x02a857bc) */
/* WARNING: Removing unreachable block (ram,0x02a857c8) */
/* WARNING: Removing unreachable block (ram,0x02a857e8) */
/* WARNING: Removing unreachable block (ram,0x02a85838) */
/* WARNING: Removing unreachable block (ram,0x02a85840) */
/* WARNING: Removing unreachable block (ram,0x02a857fc) */
/* WARNING: Removing unreachable block (ram,0x02a85804) */
/* WARNING: Removing unreachable block (ram,0x02a85810) */
/* WARNING: Removing unreachable block (ram,0x02a85818) */
/* WARNING: Removing unreachable block (ram,0x02a8585c) */
/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$TryToBuyExtraBooster
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryToBuyExtraBooster
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryToBuyExtraBooster_2bed080
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646f131 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06082398);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646f131 = 1;
  }
  puVar2 = PTR_DAT_060812a0;
  puVar1 = PTR_DAT_06072490;
  if (*(char *)(param_1 + 0x110) == '\0') {
    return;
  }
  auVar11 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID_2bec21c
                      (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                    (auVar11._0_8_,auVar11._8_8_,*(undefined8 *)puVar2);
  if ((lVar6 == 0) ||
     (lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                        (lVar6,0), puVar1 = PTR_DAT_060713c8, lVar7 == 0)) {
LAB_02ced240:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9911c
                    (*(undefined8 *)(lVar7 + 0x20),100,0,0);
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  uVar5 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID_2bec21c(param_1)
  ;
  if ((uVar8 & 1) != 0) {
    lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                      (lVar6,0);
    if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
      uStack_48 = *(undefined8 *)PTR_DAT_06073d90;
      uStack_40 = 0xffffffffffffffff;
      lVar9 = System_Enum__ToString_4ee9418(&uStack_48,0);
      if ((lVar9 != 0) && (uVar10 = System_String__ToLower_4d3bc0c(lVar9,0), lVar7 != 0)) {
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterPurchased_2934020
                  (lVar7,uVar5,uVar10,0);
        lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                          (lVar6,0);
        if (lVar6 != 0) {
          _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__ClosePanelWithRewardAnimation_2bed244
                    (param_1,*(undefined8 *)(lVar6 + 0x18),100);
          return;
        }
      }
    }
    goto LAB_02ced240;
  }
  if (lVar7 == 0) goto LAB_02ced240;
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterCantAfford_293496c
            (lVar7,uVar5,0);
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f133 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713d8);
    FUN_028c25b8(PTR_DAT_06082410);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060713f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f133 = 1;
  }
  puVar3 = PTR_DAT_060713f8;
  puVar2 = PTR_DAT_060713d8;
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02ced668:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar10 = *(undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
  lVar9 = *(long *)puVar2;
  lVar6 = *(long *)(lVar9 + 0x38);
  lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
  uVar5 = 1;
  if ((uVar8 & 1) == 0) {
    uVar5 = 2;
  }
  if (lVar6 == 0) {
    FUN_028afdac(lVar9);
    lVar6 = *(long *)(lVar9 + 0x38);
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  puVar4 = PTR_DAT_06082410;
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713f0;
  puVar1 = PTR_DAT_060713e8;
  if (lVar7 == 0) goto LAB_02ced668;
  _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__PushCommandInMainFlow_29bda4c
            (lVar7,1,1,uVar5,1,**(undefined8 **)(lVar6 + 0xb8),0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Func_UniTask____ctor_4a5557c(uVar10,param_1,*(undefined8 *)puVar4,0);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,param_1,uVar10,1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,0,1,0);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
  lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
  if (lVar7 != 0) {
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar7 + 0xb8),uVar10,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x20) = 1;
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    if (**(long **)(lVar7 + 0xb8) != 0) {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (**(long **)(lVar7 + 0xb8),lVar6,*(undefined8 *)PTR_DAT_060762a0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
      return;
    }
  }
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

