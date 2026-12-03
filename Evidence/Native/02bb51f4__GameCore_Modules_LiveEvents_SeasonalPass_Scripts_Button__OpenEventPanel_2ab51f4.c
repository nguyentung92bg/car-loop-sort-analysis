/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Button$$OpenEventPanel
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Button__OpenEventPanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Button$$OpenEventPanel
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Button__OpenEventPanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Button__OpenEventPanel_2ab51f4
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  long lVar13;
  long *plVar14;
  
  if ((bRam000000000646e6d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607c7e0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e6d2 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1,0);
  if (plVar7 == (long *)0x0) goto LAB_02bb53a0;
  iVar4 = (**(code **)(*plVar7 + 0x2e8))(plVar7,*(undefined8 *)(*plVar7 + 0x2f0));
  if (iVar4 == 0) {
    plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                               (param_1,0);
    if (plVar7 == (long *)0x0) goto LAB_02bb53a0;
    iVar4 = (**(code **)(*plVar7 + 0x1d8))(plVar7,*(undefined8 *)(*plVar7 + 0x1e0));
    if (iVar4 < 2) goto LAB_02bb5290;
    lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar10 == 0) {
LAB_02bb53a0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar10,*(undefined8 *)PTR_DAT_0607c7e0);
    puVar2 = PTR_DAT_06072c60;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar9,0,1,0);
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,1,1,0);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                               (param_1,0);
    if ((plVar7 == (long *)0x0) ||
       (plVar7 = (long *)(**(code **)(*plVar7 + 0x3d8))(plVar7,*(undefined8 *)(*plVar7 + 0x3e0)),
       plVar7 == (long *)0x0)) goto LAB_02bb53a0;
    uVar9 = (**(code **)(*plVar7 + 0x1d8))(plVar7,*(undefined8 *)(*plVar7 + 0x1e0));
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar9,0,1,0);
    iVar4 = 0;
    iVar11 = 0;
  }
  else {
LAB_02bb5290:
    if ((bRam000000000646e8a7 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,0);
      FUN_028c25b8(PTR_DAT_06072c60);
      bRam000000000646e8a7 = 1;
    }
    plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                               (param_1);
    if ((plVar7 == (long *)0x0) ||
       (plVar7 = (long *)(**(code **)(*plVar7 + 0x3d8))(plVar7,*(undefined8 *)(*plVar7 + 0x3e0)),
       puVar3 = PTR_DAT_06072c60, puVar2 = PTR_DAT_060713e8, plVar7 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = (**(code **)(*plVar7 + 0x1d8))(plVar7,*(undefined8 *)(*plVar7 + 0x1e0));
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar9,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = 1;
    iVar11 = 1;
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,iVar4,iVar11,0);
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar6 != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar6 + 0xb8),uVar9,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar10 == 0) goto LAB_02a8557c;
  *(undefined4 *)(lVar10 + 0x20) = 1;
  if (iVar4 != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if ((uVar5 & 1) != 0) {
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar12 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar12 == 0) goto LAB_02a8557c;
      if (0 < *(int *)(lVar12 + 0x18)) {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
          lVar12 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
          if (lVar12 == 0) goto LAB_02a8557c;
        }
        if ((*(long *)(lVar12 + 0x10) == 0) ||
           (lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + 0x28), lVar13 == 0)) goto LAB_02a8557c;
        if (*(char *)(lVar13 + 0x10) != '\0') {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar12 == 0) goto LAB_02a8557c;
          }
          System_Collections_Generic_LinkedList_object___Clear_34bab6c
                    (lVar12,*(undefined8 *)PTR_DAT_060762b0);
          _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
        }
      }
    }
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = **(long **)(lVar6 + 0xb8);
  if (lVar6 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (iVar11 == 0) {
    System_Collections_Generic_LinkedList_object___AddLast_34baa8c
              (lVar6,lVar10,*(undefined8 *)PTR_DAT_060762a8);
  }
  else {
    System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
              (lVar6,lVar10,*(undefined8 *)PTR_DAT_060762a0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar7 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar7 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar7;
  if ((uVar5 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar7);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*plVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar10 = *plVar7;
      plVar14 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar7;
          plVar14 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*plVar7 + 0xb8) + 0x10);
            if (plVar14 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar14 + 0x178);
          uVar9 = *(undefined8 *)(*plVar14 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *plVar7;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar10 + 0xb8) + 0x10) == 0) {
        lVar10 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)puVar2;
        }
        lVar10 = **(long **)(lVar10 + 0xb8);
        if (lVar10 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x18);
          plVar14 = *(long **)(lVar10 + 0x40);
          uVar9 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar14,uVar9);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar7);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  lVar10 = *plVar7;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar7;
  }
  lVar6 = *(long *)(lVar10 + 0xb8);
  plVar14 = *(long **)(lVar6 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar7 = (long *)plVar14[7];
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*plVar7 + 0xb8);
  }
  plVar7 = *(long **)(lVar6 + 0x10);
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

