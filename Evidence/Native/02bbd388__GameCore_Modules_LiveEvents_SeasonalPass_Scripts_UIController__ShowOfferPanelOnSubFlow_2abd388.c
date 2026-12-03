/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowOfferPanelOnSubFlow
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnSubFlow (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool prepend, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowOfferPanelOnSubFlow
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnSubFlow
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool
   prepend, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnSubFlow_2abd388
               (long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar9;
  
  if ((bRam000000000646e730 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607ca60);
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_0607ca68);
    FUN_028c25b8(PTR_DAT_0607ca70);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e730 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
LAB_02bbd5b4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                    ();
  if (iVar3 != 2) {
    if (*(long *)(param_1 + 0x20) != 0) {
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8();
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&stack0xffffffffffffffdc);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                        (uVar7,4,*(undefined8 *)PTR_DAT_0607a2b8);
      if ((uVar4 & 1) != 0) {
        lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if (lVar6 == 0) goto LAB_02bbd5b4;
        uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar6,*(undefined8 *)PTR_DAT_0607ca70);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar7,0,1,0);
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20
                  (uVar8,param_2 & 1,param_3 & 1,0);
      }
      return;
    }
    goto LAB_02bbd5b4;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar6 == 0) goto LAB_02bbd5b4;
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_0607ca68);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,uVar7,0,1,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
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
      plVar9 = *(long **)(lVar5 + 0x10);
      if (plVar9 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
           (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60
           )) {
          plVar9 = (long *)plVar9[7];
          if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar9 + 0x1b8))(plVar9,0,0,*(undefined8 *)(*plVar9 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar9 = *(long **)(lVar5 + 0x10);
      if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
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
    plVar9 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar9 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        plVar9 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar9 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar9[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar9 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar9 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 0x178);
        uVar7 = *(undefined8 *)(*plVar9 + 0x180);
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
        plVar9 = *(long **)(lVar6 + 0x40);
        uVar7 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar9,uVar7);
        return;
      }
    }
  }
  return;
}

