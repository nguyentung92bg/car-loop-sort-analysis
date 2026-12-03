/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$CollectLevelRewards
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CollectLevelRewards (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$CollectLevelRewards
   void 
   _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CollectLevelRewards
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CollectLevelRewards_2c824ac
               (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f6cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f6cc = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar4,0);
    if ((uVar5 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(0,0,0);
    puVar1 = PTR_DAT_060710f8;
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      uVar2 = _GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount_2913fd8
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072490);
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemCollectableAmount_2ba9380
                (auVar6._0_8_,auVar6._8_8_,0,uVar2,0);
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        _GameCore_Scripts_Levels_LevelSystem__CacheCollectedItemsInCurrentLevel_2913c60
                  (**(long **)(*(long *)puVar1 + 0xb8),0);
        puVar1 = PTR_DAT_06072490;
        if ((bRam000000000646ef44 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072490,1,0);
          FUN_028c25b8(PTR_DAT_06075568);
          FUN_028c25b8(PTR_DAT_06073898);
          FUN_028c25b8(PTR_DAT_0606d978);
          FUN_028c25b8(PTR_DAT_0606da48);
          bRam000000000646ef44 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d87e == '\0') {
          FUN_028c25b8(PTR_DAT_06072490);
          cRam000000000646d87e = '\x01';
        }
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
        if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
          uStack_28 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_28,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
          if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem___CollectAllCollectableItems_g__GetValues_77_0_2ba971c
                              ();
            _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_2b9d26c(uVar4,10,1,0);
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

