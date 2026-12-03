/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$OnProcessPurchaseComplete
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnProcessPurchaseComplete (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, System_String_o* bundleId, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$OnProcessPurchaseComplete
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnProcessPurchaseComplete
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, System_String_o* bundleId, bool success, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnProcessPurchaseComplete_2b1c01c
               (long param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646ea55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607e2e8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646ea55 = 1;
  }
  puVar1 = PTR_DAT_06070fe8;
  if ((param_3 & 1) == 0) {
    if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30), lVar5 != 0)) {
      if ((bRam000000000646debe & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077920,0);
        FUN_028c25b8(PTR_DAT_06070fe8);
        bRam000000000646debe = 1;
      }
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar1);
      if (lVar4 != 0) {
        plVar6 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                   (lVar4,*(undefined8 *)PTR_DAT_06077920);
        _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
                  (lVar5,plVar6);
        if (plVar6 != (long *)0x0) {
          auVar14 = (**(code **)(*plVar6 + 0x1a8))(plVar6,0,*(undefined8 *)(*plVar6 + 0x1b0));
          puVar1 = PTR_DAT_06071028;
          if ((bRam000000000647c9d9 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
            FUN_028c25b8(PTR_DAT_060cfd10);
            FUN_028c25b8(PTR_DAT_060cfd18);
            FUN_028c25b8(PTR_DAT_060cfd20);
            FUN_028c25b8(PTR_DAT_06071028);
            bRam000000000647c9d9 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          aauStack_50[0] = auVar14;
          thunk_FUN_028d9024(aauStack_50,0);
          uVar8 = aauStack_50[0]._8_8_;
          uVar10 = aauStack_50[0]._0_8_;
          if (cRam000000000646d649 == '\0') {
            FUN_028c25b8(PTR_DAT_06071028);
            cRam000000000646d649 = '\x01';
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d64a == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam000000000646d64a = '\x01';
          }
          puVar1 = PTR_DAT_06071030;
          if ((long *)uVar10 != (long *)0x0) {
            lVar5 = *(long *)uVar10;
            uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar7 != 0) {
              piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
                  puVar9 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_056a113c;
                }
                uVar7 = uVar7 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar7 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(uVar10,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
            iVar3 = (*(code *)*puVar9)(uVar10,uVar8 & 0xffffffff,puVar9[1]);
            puVar2 = PTR_DAT_060cfd20;
            if (iVar3 == 0) {
              lVar5 = *(long *)PTR_DAT_060cfd20;
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                lVar5 = *(long *)puVar2;
              }
              lVar4 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
              if (lVar4 == 0) {
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar5 = *(long *)puVar2;
                }
                uVar13 = **(undefined8 **)(lVar5 + 0xb8);
                lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                System_Action_object____ctor_3688f8c(lVar4,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0)
                ;
                plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                *plVar6 = lVar4;
                thunk_FUN_028d9024(plVar6,lVar4);
              }
              uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                                 (uVar10,uVar8,*(undefined8 *)PTR_DAT_060cfd10);
              if (cRam0000000006473a1b == '\0') {
                FUN_028c25b8(PTR_DAT_06071030);
                cRam0000000006473a1b = '\x01';
              }
              lVar11 = *(long *)uVar10;
              lVar5 = *(long *)puVar1;
              uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar7 != 0) {
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == lVar5) {
                    puVar9 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                    goto LAB_056a12ec;
                  }
                  uVar7 = uVar7 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar7 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(uVar10,lVar5,1);
LAB_056a12ec:
              (*(code *)*puVar9)(uVar10,lVar4,uVar13,uVar8 & 0xffffffff,puVar9[1]);
              return;
            }
          }
          if (cRam000000000646d64b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam000000000646d64b = '\x01';
          }
          if ((long *)uVar10 != (long *)0x0) {
            lVar4 = *(long *)uVar10;
            lVar5 = *(long *)puVar1;
            uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar7 != 0) {
              piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar5) {
                  puVar9 = (undefined8 *)(lVar4 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                  goto LAB_056a12c8;
                }
                uVar7 = uVar7 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar7 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(uVar10,lVar5,2);
LAB_056a12c8:
            (*(code *)*puVar9)(uVar10,uVar8 & 0xffffffff,puVar9[1]);
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if (((lVar5 != 0) &&
        (lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (lVar5,*(undefined8 *)PTR_DAT_0607df98), lVar5 != 0)) &&
       (plVar6 = *(long **)(lVar5 + 0x70), plVar6 != (long *)0x0)) {
      lVar5 = (**(code **)(*plVar6 + 0x238))(plVar6,*(undefined8 *)(*plVar6 + 0x240));
      uVar10 = 0;
      if (lVar5 != 0) {
        uVar10 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                           (lVar5,0);
      }
      uVar7 = System_String__op_Equality_4d37bc0(param_2,uVar10,0);
      if ((uVar7 & 1) == 0) {
        return;
      }
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar5 != 0) {
        uVar10 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                           (lVar5,*(undefined8 *)PTR_DAT_0607e2e8);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar10,0,1,0);
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar8,1,0,0);
        if (*(long *)(param_1 + 0x78) != 0) {
          _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect__OnPurchaseCompleted_2b17b54
                    ();
          System_Nullable_bool____ctor_37d1534
                    (&stack0xffffffffffffffdc,0,*(undefined8 *)PTR_DAT_0606d980);
          _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetButtonState_2b1b410
                    (param_1,0);
          _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDescriptionTexts_2b1ad68
                    (param_1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

