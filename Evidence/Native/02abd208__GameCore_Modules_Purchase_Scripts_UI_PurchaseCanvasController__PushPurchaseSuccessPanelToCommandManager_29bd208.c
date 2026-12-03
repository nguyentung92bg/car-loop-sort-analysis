/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$PushPurchaseSuccessPanelToCommandManager
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushPurchaseSuccessPanelToCommandManager (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool _interrupt, bool prepend, bool pushToMainFlow, bool ignorePurchaseSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$PushPurchaseSuccessPanelToCommandManager
   void 
   _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushPurchaseSuccessPanelToCommandManager
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool _interrupt, bool prepend, bool
   pushToMainFlow, bool ignorePurchaseSource, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushPurchaseSuccessPanelToCommandManager_29bd208
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
               uint param_6)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  puVar2 = PTR_DAT_060778c8;
  if ((bRam000000000646debc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060778d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060778d8);
    FUN_028c25b8(PTR_DAT_060778e0);
    FUN_028c25b8(PTR_DAT_060778c8);
    bRam000000000646debc = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 == 0) {
LAB_02abd498:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar12 = (undefined8 *)(lVar4 + 0x10);
  *puVar12 = param_2;
  uVar5 = thunk_FUN_028d9024(puVar12,param_2);
  uVar6 = _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel_29bcfb4
                    (uVar5,*puVar12,param_6 & 1);
  puVar2 = PTR_DAT_06070fe8;
  if ((uVar6 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) goto LAB_02abd498;
    if (*(char *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x49) == '\0') {
      return;
    }
    if ((bRam000000000646dec1 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_06072c60);
      FUN_028c25b8(PTR_DAT_060778f0);
      FUN_028c25b8(PTR_DAT_06070fe8);
      bRam000000000646dec1 = 1;
    }
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06072c60;
    puVar2 = PTR_DAT_060713e8;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar4,*(undefined8 *)PTR_DAT_060778f0);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar4,uVar5,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if ((param_5 & 1) != 0)
    goto _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4;
_GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20:
    puVar2 = PTR_DAT_060713e8;
    if ((bRam000000000646dc8c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_3 & 1,param_4 & 1,0);
      FUN_028c25b8(PTR_DAT_060762a0);
      FUN_028c25b8(PTR_DAT_060762a8);
      FUN_028c25b8(PTR_DAT_060762f8);
      bRam000000000646dc8c = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (lVar4 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined4 *)(lVar4 + 0x20) = 2;
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar7 == 0) goto LAB_02a85db4;
    if ((param_4 & 1) == 0) {
      System_Collections_Generic_LinkedList_object___AddLast_34baa8c
                (lVar7,lVar4,*(undefined8 *)PTR_DAT_060762a8);
    }
    else {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (lVar7,lVar4,*(undefined8 *)PTR_DAT_060762a0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar4);
    if ((param_3 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if ((uVar6 & 1) != 0) {
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
      if (lVar7 == 0) goto LAB_02a85db4;
      uVar6 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                        (lVar7,*(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x10),
                         *(undefined8 *)PTR_DAT_060762f8);
      if ((uVar6 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        goto code_r0x02a85754;
      }
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  else {
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar7 == 0) goto LAB_02abd498;
    uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar7,*(undefined8 *)PTR_DAT_060778d0);
    puVar12 = (undefined8 *)(lVar4 + 0x18);
    *puVar12 = uVar5;
    thunk_FUN_028d9024(puVar12,uVar5);
    uVar11 = *puVar12;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    if ((param_5 & 1) == 0) {
      System_Func_UniTask____ctor_4a5557c(uVar5,lVar4,*(undefined8 *)PTR_DAT_060778e0,0);
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar4,uVar11,uVar5,1,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      goto _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20;
    }
    System_Func_UniTask____ctor_4a5557c(uVar5,lVar4,*(undefined8 *)PTR_DAT_060778d8,0);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar4,uVar11,uVar5,1,0);
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
_GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4:
    puVar2 = PTR_DAT_060713e8;
    param_3 = param_3 & 1;
    if ((bRam000000000646dc8b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_3,param_4 & 1,0);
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
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar4);
    lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar4);
    if (lVar7 != 0) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
      System_Collections_Generic_LinkedList_object___Remove_34baf68
                (**(long **)(lVar7 + 0xb8),uVar5,*(undefined8 *)PTR_DAT_060762b8);
    }
    if (lVar4 == 0) goto LAB_02a8557c;
    *(undefined4 *)(lVar4 + 0x20) = 1;
    if (param_3 != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      if ((uVar6 & 1) != 0) {
        lVar7 = *(long *)puVar2;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar8 == 0) goto LAB_02a8557c;
        if (0 < *(int *)(lVar8 + 0x18)) {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar2;
            lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
            if (lVar8 == 0) goto LAB_02a8557c;
          }
          if ((*(long *)(lVar8 + 0x10) == 0) ||
             (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar9 == 0)) goto LAB_02a8557c;
          if (*(char *)(lVar9 + 0x10) != '\0') {
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              if (lVar8 == 0) goto LAB_02a8557c;
            }
            System_Collections_Generic_LinkedList_object___Clear_34bab6c
                      (lVar8,*(undefined8 *)PTR_DAT_060762b0);
            _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
            _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          }
        }
      }
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = **(long **)(lVar7 + 0xb8);
    if (lVar7 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((param_4 & 1) == 0) {
      System_Collections_Generic_LinkedList_object___AddLast_34baa8c
                (lVar7,lVar4,*(undefined8 *)PTR_DAT_060762a8);
    }
    else {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (lVar7,lVar4,*(undefined8 *)PTR_DAT_060762a0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar4);
    if (param_3 == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    if ((uVar6 & 1) != 0) {
code_r0x02a85754:
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar7 = *(long *)(lVar4 + 0xb8);
      plVar10 = *(long **)(lVar7 + 0x10);
      if (plVar10 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar10 = (long *)plVar10[7];
          if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar10 = *(long **)(lVar7 + 0x10);
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar4 = *(long *)puVar2;
    plVar10 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
        plVar10 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar5 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x10) == 0) {
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar4 = **(long **)(lVar4 + 0xb8);
      if (lVar4 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x18);
        plVar10 = *(long **)(lVar4 + 0x40);
        uVar5 = *(undefined8 *)(lVar4 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar5);
        return;
      }
    }
  }
  return;
}

