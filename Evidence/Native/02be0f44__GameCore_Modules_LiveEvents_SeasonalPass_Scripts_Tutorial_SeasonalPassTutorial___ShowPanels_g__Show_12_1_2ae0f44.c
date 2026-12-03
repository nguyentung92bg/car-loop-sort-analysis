/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<ShowPanels>g__Show|12_1
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_g__Show_12_1 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<ShowPanels>g__Show|12_1
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_g__Show_12_1
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_g__Show_12_1_2ae0f44
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  code *UNRECOVERED_JUMPTABLE;
  long lVar15;
  long lVar16;
  long *plVar17;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646e849 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607ca40);
    FUN_028c25b8(PTR_DAT_0607d030);
    FUN_028c25b8(PTR_DAT_0607d240);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e849 = 1;
  }
  uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__IsDisabled_2ae09e8
                    (param_1,1);
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  puVar6 = PTR_DAT_0607d240;
  puVar5 = PTR_DAT_06072c60;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  if (lVar11 == 0) {
LAB_02be1110:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar12 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar11,*(undefined8 *)PTR_DAT_0607ca40);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar13,param_1,*(undefined8 *)puVar6,0);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar14,uVar12,uVar13,1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar14,uVar7 & 1,1,0);
  if ((uVar7 & 1) != 0) {
    return;
  }
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  if (lVar11 == 0) goto LAB_02be1110;
  uVar12 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar11,*(undefined8 *)PTR_DAT_0607d030);
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar11,uVar12,0,1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar11);
  lVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar11);
  if (lVar9 != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar9 + 0xb8),uVar12,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar11 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar11 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar8 & 1) != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar15 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar15 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar15 + 0x18)) {
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
        lVar15 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar15 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar15 + 0x10) == 0) ||
         (lVar16 = *(long *)(*(long *)(lVar15 + 0x10) + 0x28), lVar16 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar16 + 0x10) != '\0') {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar15 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar15 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar15,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar2;
  }
  if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar9 + 0xb8),lVar11,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar11);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar10 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar10 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar10;
  if ((uVar8 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar10);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar10 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*plVar10 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar11 = *plVar10;
      plVar17 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
      if (plVar17 != (long *)0x0) {
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *plVar10;
          plVar17 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
          if (plVar17 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar17[2] == '\0') {
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            plVar17 = *(long **)(*(long *)(*plVar10 + 0xb8) + 0x10);
            if (plVar17 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar17 + 0x178);
          uVar12 = *(undefined8 *)(*plVar17 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *plVar10;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar11 + 0xb8) + 0x10) == 0) {
        lVar11 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar2;
        }
        lVar11 = **(long **)(lVar11 + 0xb8);
        if (lVar11 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 0x18);
          plVar17 = *(long **)(lVar11 + 0x40);
          uVar12 = *(undefined8 *)(lVar11 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar17,uVar12);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar10);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar10 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar11 = *plVar10;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *plVar10;
  }
  lVar9 = *(long *)(lVar11 + 0xb8);
  plVar17 = *(long **)(lVar9 + 0x10);
  if (plVar17 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar17 + 0x130)) &&
       (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar10 = (long *)plVar17[7];
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)(*plVar10 + 0xb8);
  }
  plVar10 = *(long **)(lVar9 + 0x10);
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

