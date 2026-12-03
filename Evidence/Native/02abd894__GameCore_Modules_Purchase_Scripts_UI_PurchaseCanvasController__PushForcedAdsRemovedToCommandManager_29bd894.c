/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$PushForcedAdsRemovedToCommandManager
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushForcedAdsRemovedToCommandManager (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, bool _interrupt, bool prepend, bool pushToMainFlow, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$PushForcedAdsRemovedToCommandManager
   void 
   _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushForcedAdsRemovedToCommandManager
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, bool _interrupt, bool
   prepend, bool pushToMainFlow, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushForcedAdsRemovedToCommandManager_29bd894
               (undefined8 param_1,uint param_2,uint param_3,ulong param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646dec1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060778f0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646dec1 = 1;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_060778f0);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,uVar7,0,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((param_4 & 1) == 0) {
    if ((bRam000000000646dc8c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_2 & 1,param_3 & 1,0);
      FUN_028c25b8(PTR_DAT_060762a0);
      FUN_028c25b8(PTR_DAT_060762a8);
      FUN_028c25b8(PTR_DAT_060762f8);
      bRam000000000646dc8c = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (lVar6 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined4 *)(lVar6 + 0x20) = 2;
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar5 == 0) goto LAB_02a85db4;
    if ((param_3 & 1) == 0) {
      System_Collections_Generic_LinkedList_object___AddLast_34baa8c
                (lVar5,lVar6,*(undefined8 *)PTR_DAT_060762a8);
    }
    else {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (lVar5,lVar6,*(undefined8 *)PTR_DAT_060762a0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
    if ((param_2 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if ((uVar4 & 1) != 0) {
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar5 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar5 == 0) goto LAB_02a85db4;
      uVar4 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                        (lVar5,*(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10),
                         *(undefined8 *)PTR_DAT_060762f8);
      if ((uVar4 & 1) != 0) {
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
    if ((bRam000000000646dc8b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_2 & 1,param_3 & 1,0);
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
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
    lVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
    if (lVar5 != 0) {
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
      System_Collections_Generic_LinkedList_object___Remove_34baf68
                (**(long **)(lVar5 + 0xb8),uVar7,*(undefined8 *)PTR_DAT_060762b8);
    }
    if (lVar6 == 0) goto LAB_02a8557c;
    *(undefined4 *)(lVar6 + 0x20) = 1;
    if ((param_2 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      if ((uVar4 & 1) != 0) {
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar8 == 0) goto LAB_02a8557c;
        if (0 < *(int *)(lVar8 + 0x18)) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
            lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
            if (lVar8 == 0) goto LAB_02a8557c;
          }
          if ((*(long *)(lVar8 + 0x10) == 0) ||
             (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar9 == 0)) goto LAB_02a8557c;
          if (*(char *)(lVar9 + 0x10) != '\0') {
            if (*(int *)(lVar5 + 0xe0) == 0) {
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
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = **(long **)(lVar5 + 0xb8);
    if (lVar5 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((param_3 & 1) == 0) {
      System_Collections_Generic_LinkedList_object___AddLast_34baa8c
                (lVar5,lVar6,*(undefined8 *)PTR_DAT_060762a8);
    }
    else {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (lVar5,lVar6,*(undefined8 *)PTR_DAT_060762a0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
    if ((param_2 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    if ((uVar4 & 1) != 0) {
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
      uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar5 = *(long *)(lVar6 + 0xb8);
      plVar10 = *(long **)(lVar5 + 0x10);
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
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar10 = *(long **)(lVar5 + 0x10);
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
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar6 = *(long *)puVar2;
    plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar7 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) == 0) {
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = **(long **)(lVar6 + 0xb8);
      if (lVar6 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x18);
        plVar10 = *(long **)(lVar6 + 0x40);
        uVar7 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar7);
        return;
      }
    }
  }
  return;
}

