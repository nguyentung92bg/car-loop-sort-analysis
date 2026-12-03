/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowBankRewardsPanel
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowBankRewardsPanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool prepend, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$ShowBankRewardsPanel
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowBankRewardsPanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, bool _interrupt, bool
   prepend, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowBankRewardsPanel_2ab9c98
               (undefined8 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  long lVar13;
  long *plVar14;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646e733 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607c968);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0607c970);
    bRam000000000646e733 = 1;
  }
  lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_0607c970;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar10 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar9,*(undefined8 *)PTR_DAT_0607c968);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar11,param_1,*(undefined8 *)puVar5,0);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar9,uVar10,uVar11,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  if (lVar7 != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar7 + 0xb8),uVar10,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar9 == 0) goto LAB_02a8557c;
  *(undefined4 *)(lVar9 + 0x20) = 1;
  if ((param_2 & 1) != 0) {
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
      lVar12 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
      if (lVar12 == 0) goto LAB_02a8557c;
      if (0 < *(int *)(lVar12 + 0x18)) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
          lVar12 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
          if (lVar12 == 0) goto LAB_02a8557c;
        }
        if ((*(long *)(lVar12 + 0x10) == 0) ||
           (lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + 0x28), lVar13 == 0)) goto LAB_02a8557c;
        if (*(char *)(lVar13 + 0x10) != '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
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
  if ((param_3 & 1) == 0) {
    System_Collections_Generic_LinkedList_object___AddLast_34baa8c
              (lVar7,lVar9,*(undefined8 *)PTR_DAT_060762a8);
  }
  else {
    System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
              (lVar7,lVar9,*(undefined8 *)PTR_DAT_060762a0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar9);
  if ((param_2 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar8 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar8 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar8;
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar8);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*plVar8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar9 = *plVar8;
      plVar14 = *(long **)(*(long *)(lVar9 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *plVar8;
          plVar14 = *(long **)(*(long *)(lVar9 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*plVar8 + 0xb8) + 0x10);
            if (plVar14 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar14 + 0x178);
          uVar10 = *(undefined8 *)(*plVar14 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *plVar8;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar9 + 0xb8) + 0x10) == 0) {
        lVar9 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = **(long **)(lVar9 + 0xb8);
        if (lVar9 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x18);
          plVar14 = *(long **)(lVar9 + 0x40);
          uVar10 = *(undefined8 *)(lVar9 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar14,uVar10);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar9 = *plVar8;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *plVar8;
  }
  lVar7 = *(long *)(lVar9 + 0xb8);
  plVar14 = *(long **)(lVar7 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar8 = (long *)plVar14[7];
      if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x1b8))(plVar8,0,0,*(undefined8 *)(*plVar8 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)(*plVar8 + 0xb8);
  }
  plVar8 = *(long **)(lVar7 + 0x10);
  if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

