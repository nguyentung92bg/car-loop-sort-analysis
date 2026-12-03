/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowOfferPanelOnMainFlow
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnMainFlow (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool prepend, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowOfferPanelOnMainFlow
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnMainFlow
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool
   prepend, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnMainFlow_2abd5b8
               (long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  long lVar11;
  long *plVar12;
  
  if ((bRam000000000646e731 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607ca60);
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_0607ca68);
    FUN_028c25b8(PTR_DAT_0607ca70);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e731 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
LAB_02bbd7e4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                    ();
  if (iVar3 != 2) {
    if (*(long *)(param_1 + 0x20) != 0) {
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8();
      uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&stack0xffffffffffffffdc);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                        (uVar8,4,*(undefined8 *)PTR_DAT_0607a2b8);
      if ((uVar4 & 1) != 0) {
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if (lVar7 == 0) goto LAB_02bbd7e4;
        uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar7,*(undefined8 *)PTR_DAT_0607ca70);
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar9,uVar8,0,1,0);
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4
                  (uVar9,param_2 & 1,param_3 & 1,0);
      }
      return;
    }
    goto LAB_02bbd7e4;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar7 == 0) goto LAB_02bbd7e4;
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar7,*(undefined8 *)PTR_DAT_0607ca68);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar8,0,1,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar5 != 0) {
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar5 + 0xb8),uVar8,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar7 == 0) goto LAB_02a8557c;
  *(undefined4 *)(lVar7 + 0x20) = 1;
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
      lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
      if (lVar10 == 0) goto LAB_02a8557c;
      if (0 < *(int *)(lVar10 + 0x18)) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
          lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
          if (lVar10 == 0) goto LAB_02a8557c;
        }
        if ((*(long *)(lVar10 + 0x10) == 0) ||
           (lVar11 = *(long *)(*(long *)(lVar10 + 0x10) + 0x28), lVar11 == 0)) goto LAB_02a8557c;
        if (*(char *)(lVar11 + 0x10) != '\0') {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar10 == 0) goto LAB_02a8557c;
          }
          System_Collections_Generic_LinkedList_object___Clear_34bab6c
                    (lVar10,*(undefined8 *)PTR_DAT_060762b0);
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
              (lVar5,lVar7,*(undefined8 *)PTR_DAT_060762a8);
  }
  else {
    System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
              (lVar5,lVar7,*(undefined8 *)PTR_DAT_060762a0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if ((param_2 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar6 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar6 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar6;
  if ((uVar4 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar6);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*plVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar7 = *plVar6;
      plVar12 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (plVar12 != (long *)0x0) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar6;
          plVar12 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar12[2] == '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            plVar12 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
            if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
          uVar8 = *(undefined8 *)(*plVar12 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar6;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
        lVar7 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = **(long **)(lVar7 + 0xb8);
        if (lVar7 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
          plVar12 = *(long **)(lVar7 + 0x40);
          uVar8 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar12,uVar8);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar6);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar7 = *plVar6;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *plVar6;
  }
  lVar5 = *(long *)(lVar7 + 0xb8);
  plVar12 = *(long **)(lVar5 + 0x10);
  if (plVar12 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
       (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar6 = (long *)plVar12[7];
      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)(*plVar6 + 0xb8);
  }
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

