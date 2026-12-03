/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$OpenPurchaseSuccessPanel
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenPurchaseSuccessPanel (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$OpenPurchaseSuccessPanel
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenPurchaseSuccessPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenPurchaseSuccessPanel_29bd49c
               (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  uVar7 = param_1;
  if ((bRam000000000646debb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713d8);
    FUN_028c25b8(PTR_DAT_060778d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713f8);
    uVar7 = FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646debb = 1;
  }
  uVar8 = _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel_29bcfb4
                    (uVar7,param_2,0);
  if ((uVar8 & 1) != 0) {
    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar9 != 0) {
      plVar10 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                  (lVar9,*(undefined8 *)PTR_DAT_060778d0);
      _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
                (param_1,plVar10);
      if (plVar10 != (long *)0x0) {
        plVar10[4] = 0;
        thunk_FUN_028d9024(plVar10 + 4,0);
        auVar15 = (**(code **)(*plVar10 + 0x1a8))(plVar10,0,*(undefined8 *)(*plVar10 + 0x1b0));
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar15._0_8_,auVar15._8_8_,0);
        puVar2 = PTR_DAT_06070fe0;
        if ((bRam000000000646ded2 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060778e8);
          FUN_028c25b8(PTR_DAT_060723f8);
          FUN_028c25b8(PTR_DAT_06070fe0);
          bRam000000000646ded2 = 1;
        }
        plVar10[0x13] = param_2;
        thunk_FUN_028d9024(plVar10 + 0x13,param_2);
        *(undefined1 *)(plVar10 + 0x14) = 0;
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x18);
        if (lVar9 != 0) {
          (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),0,*(undefined8 *)(lVar9 + 0x28))
          ;
        }
        lVar9 = plVar10[0x11];
        if (lVar9 != 0) {
          iVar1 = *(int *)(lVar9 + 0x18);
          *(undefined4 *)(lVar9 + 0x18) = 0;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (0 < iVar1) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar9 + 0x10),0,iVar1,0);
          }
          _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__GetCurrencyObjects_29bf41c
                    (plVar10,param_2);
          lVar9 = plVar10[0x12];
          if (lVar9 != 0) {
            iVar1 = *(int *)(lVar9 + 0x18);
            *(undefined4 *)(lVar9 + 0x18) = 0;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (0 < iVar1) {
              System_Array__Clear_4ed59b0(*(undefined8 *)(lVar9 + 0x10),0,iVar1,0);
              lVar9 = plVar10[0x12];
              if (lVar9 == 0) goto LAB_02abd890;
            }
            System_Collections_Generic_List_object___AddRange_35b39fc
                      (lVar9,plVar10[0x11],*(undefined8 *)PTR_DAT_060778e8);
            _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ShowFields_29bf654
                      (plVar10);
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xffffffffffffffd8,0);
            return;
          }
        }
LAB_02abd890:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
LAB_02abd65c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) goto LAB_02abd65c;
  if (*(char *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x49) == '\0') {
    return;
  }
  _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushForcedAdsRemovedToCommandManager_29bd894
            (uVar8,1,1,1);
  lVar9 = **(long **)(*(long *)PTR_DAT_060713f8 + 0xb8);
  if (lVar9 == 0) goto LAB_02abd65c;
  uVar6 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_StoreVisitSource_29bd9a0(lVar9);
  lVar12 = *(long *)PTR_DAT_060713d8;
  lVar11 = *(long *)(lVar12 + 0x38);
  if (lVar11 == 0) {
    FUN_028afdac(lVar12);
    lVar11 = *(long *)(lVar12 + 0x38);
  }
  lVar11 = *(long *)(lVar11 + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_028afd50();
  }
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar11 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_028afd50();
  }
  puVar2 = PTR_DAT_06077900;
  uVar7 = **(undefined8 **)(lVar11 + 0xb8);
  if ((bRam000000000646df00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06077908);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06077910);
    FUN_028c25b8(PTR_DAT_06077900);
    bRam000000000646df00 = 1;
  }
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar11,0);
  puVar2 = PTR_DAT_06070fe8;
  if (lVar11 == 0) {
LAB_02abdc04:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar11 + 0x10) = lVar9;
  thunk_FUN_028d9024((long *)(lVar11 + 0x10),lVar9);
  *(undefined8 *)(lVar11 + 0x20) = uVar7;
  *(undefined4 *)(lVar11 + 0x18) = uVar6;
  *(undefined4 *)(lVar11 + 0x1c) = 1;
  thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x20),uVar7);
  lVar12 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_06077910;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar12 == 0) goto LAB_02abdc04;
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar12,*(undefined8 *)PTR_DAT_06077908);
  puVar13 = (undefined8 *)(lVar11 + 0x28);
  *puVar13 = uVar7;
  thunk_FUN_028d9024(puVar13,uVar7);
  *(undefined8 *)(lVar9 + 0x90) = *puVar13;
  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x90));
  uVar14 = *puVar13;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar7,lVar11,*(undefined8 *)puVar5,0);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar9,uVar14,uVar7,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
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
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  lVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  if (lVar11 != 0) {
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar11 + 0xb8),uVar7,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar9 != 0) {
    *(undefined4 *)(lVar9 + 0x20) = 1;
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    if (**(long **)(lVar11 + 0xb8) != 0) {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (**(long **)(lVar11 + 0xb8),lVar9,*(undefined8 *)PTR_DAT_060762a0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar9);
      return;
    }
  }
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

