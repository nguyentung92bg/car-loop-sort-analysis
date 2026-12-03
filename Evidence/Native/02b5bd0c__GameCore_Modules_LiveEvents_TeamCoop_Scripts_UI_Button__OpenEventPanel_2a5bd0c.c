/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$OpenEventPanel
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OpenEventPanel (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$OpenEventPanel
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OpenEventPanel
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OpenEventPanel_2a5bd0c
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  uVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_EntrancePanelRequired_2a5b928
                    ();
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000646e8a7 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,0);
      FUN_028c25b8(PTR_DAT_06072c60);
      bRam000000000646e8a7 = 1;
    }
    plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                               (param_1);
    if ((plVar5 == (long *)0x0) ||
       (plVar5 = (long *)(**(code **)(*plVar5 + 0x3d8))(plVar5,*(undefined8 *)(*plVar5 + 0x3e0)),
       puVar3 = PTR_DAT_06072c60, puVar2 = PTR_DAT_060713e8, plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = (**(code **)(*plVar5 + 0x1d8))(plVar5,*(undefined8 *)(*plVar5 + 0x1e0));
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar8,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  else {
    if ((bRam000000000646e416 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_0607afd0);
      FUN_028c25b8(PTR_DAT_06072c60);
      bRam000000000646e416 = 1;
    }
    lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_TeamCoop_2a5b8a4(param_1);
    puVar3 = PTR_DAT_06072c60;
    puVar2 = PTR_DAT_060713e8;
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__get_EntrancePanel_2a5b5e4();
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar8,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar4 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar4 != 0) {
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    if (**(long **)(lVar4 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar4 + 0xb8),uVar8,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar7 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 1;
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
    lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar9 + 0x18)) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
        lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
        if (lVar9 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar9 + 0x10) == 0) ||
         (lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 0x28), lVar10 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar10 + 0x10) != '\0') {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar9,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  if (**(long **)(lVar4 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar4 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar5 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar5 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar5;
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar5);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*plVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar7 = *plVar5;
      plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (plVar11 != (long *)0x0) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar5;
          plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar11[2] == '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            plVar11 = *(long **)(*(long *)(*plVar5 + 0xb8) + 0x10);
            if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
          uVar8 = *(undefined8 *)(*plVar11 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar5;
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
          plVar11 = *(long **)(lVar7 + 0x40);
          uVar8 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar11,uVar8);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar5);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar7 = *plVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *plVar5;
  }
  lVar4 = *(long *)(lVar7 + 0xb8);
  plVar11 = *(long **)(lVar4 + 0x10);
  if (plVar11 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
       (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar5 = (long *)plVar11[7];
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x1b8))(plVar5,0,0,*(undefined8 *)(*plVar5 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)(*plVar5 + 0xb8);
  }
  plVar5 = *(long **)(lVar4 + 0x10);
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

