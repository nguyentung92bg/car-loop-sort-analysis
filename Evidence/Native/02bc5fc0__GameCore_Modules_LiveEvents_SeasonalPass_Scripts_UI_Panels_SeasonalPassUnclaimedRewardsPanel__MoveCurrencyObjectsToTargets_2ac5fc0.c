/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$MoveCurrencyObjectsToTargets
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MoveCurrencyObjectsToTargets (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$MoveCurrencyObjectsToTargets
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MoveCurrencyObjectsToTargets
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MoveCurrencyObjectsToTargets_2ac5fc0
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  code *UNRECOVERED_JUMPTABLE;
  long lVar11;
  long lVar12;
  long *plVar13;
  
  puVar5 = PTR_DAT_0607cc50;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  puVar2 = PTR_DAT_060713e0;
  if ((bRam000000000646e76d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607cc50);
    bRam000000000646e76d = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar9,param_1,*(undefined8 *)puVar5,0);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(lVar10,uVar9,0,0);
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar7 != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar7 + 0xb8),uVar9,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar11 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar11 + 0x18)) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
        lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar11 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar11 + 0x10) == 0) ||
         (lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 0x28), lVar12 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar12 + 0x10) != '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar11 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar11,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar7 + 0xb8),lVar10,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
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
      lVar10 = *plVar8;
      plVar13 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar13 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar8;
          plVar13 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar13 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar13[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar13 = *(long **)(*(long *)(*plVar8 + 0xb8) + 0x10);
            if (plVar13 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar13 + 0x178);
          uVar9 = *(undefined8 *)(*plVar13 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *plVar8;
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
          plVar13 = *(long **)(lVar10 + 0x40);
          uVar9 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar13,uVar9);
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
  lVar10 = *plVar8;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar8;
  }
  lVar7 = *(long *)(lVar10 + 0xb8);
  plVar13 = *(long **)(lVar7 + 0x10);
  if (plVar13 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
       (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar8 = (long *)plVar13[7];
      if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x1b8))(plVar8,0,0,*(undefined8 *)(*plVar8 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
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

