/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Tutorial.StreakPowerTutorial$$<ShowPanels>g__Show|5_1
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_g__Show_5_1 (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Tutorial.StreakPowerTutorial$$<ShowPanels>g__Show|5_1
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_g__Show_5_1
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_g__Show_5_1_2a77c20
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *UNRECOVERED_JUMPTABLE;
  long lVar14;
  long lVar15;
  long *plVar16;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646e4ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607b8f0);
    FUN_028c25b8(PTR_DAT_0607b670);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607b950);
    bRam000000000646e4ed = 1;
  }
  puVar3 = PTR_DAT_06070fe8;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02b77ddc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerTutorialStarted_29465ac
            (**(long **)(*(long *)puVar2 + 0xb8),0);
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar3);
  puVar6 = PTR_DAT_0607b950;
  puVar5 = PTR_DAT_06072c60;
  puVar4 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar10 == 0) goto LAB_02b77ddc;
  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar10,*(undefined8 *)PTR_DAT_0607b670);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar12,param_1,*(undefined8 *)puVar6,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar13,uVar11,uVar12,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar13,0,1,0);
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar3);
  if (lVar10 == 0) goto LAB_02b77ddc;
  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar10,*(undefined8 *)PTR_DAT_0607b8f0);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar11,0,1,0);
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
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar8 != 0) {
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar8 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar10 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar10 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar7 & 1) != 0) {
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    lVar14 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar14 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar14 + 0x18)) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar2;
        lVar14 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        if (lVar14 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar14 + 0x10) == 0) ||
         (lVar15 = *(long *)(*(long *)(lVar14 + 0x10) + 0x28), lVar15 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar15 + 0x10) != '\0') {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar14 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar14 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar14,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar8 + 0xb8),lVar10,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar9 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar9 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar9;
  if ((uVar7 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar9);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar9 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*plVar9 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar10 = *plVar9;
      plVar16 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar16 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar9;
          plVar16 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar16 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar16[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar16 = *(long **)(*(long *)(*plVar9 + 0xb8) + 0x10);
            if (plVar16 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar16 + 0x178);
          uVar11 = *(undefined8 *)(*plVar16 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *plVar9;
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
          plVar16 = *(long **)(lVar10 + 0x40);
          uVar11 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar16,uVar11);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar9);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar9 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar10 = *plVar9;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar9;
  }
  lVar8 = *(long *)(lVar10 + 0xb8);
  plVar16 = *(long **)(lVar8 + 0x10);
  if (plVar16 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar16 + 0x130)) &&
       (*(long *)(*(long *)(*plVar16 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar9 = (long *)plVar16[7];
      if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar9 + 0x1b8))(plVar9,0,0,*(undefined8 *)(*plVar9 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)(*plVar9 + 0xb8);
  }
  plVar9 = *(long **)(lVar8 + 0x10);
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

