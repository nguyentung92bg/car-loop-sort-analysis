/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$OnClickCloseButton
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__OnClickCloseButton (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$OnClickCloseButton
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__OnClickCloseButton
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__OnClickCloseButton_2a606cc
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646e440 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607afd0);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646e440 = 1;
  }
  uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_CanOpenEventPanel_2a60000
                    (param_1);
  if ((uVar7 & 1) == 0) {
LAB_02b607b4:
    auVar17 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    puVar2 = PTR_DAT_06071028;
                    /* try { // try from 02b607d8 to 02c607df has its CatchHandler @ 02b6089c */
    if ((bRam000000000647c9d9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608e1a0,auVar17._8_8_,0);
      FUN_028c25b8(PTR_DAT_060cfd10);
      FUN_028c25b8(PTR_DAT_060cfd18);
      FUN_028c25b8(PTR_DAT_060cfd20);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000647c9d9 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    aauStack_50[0] = auVar17;
    thunk_FUN_028d9024(aauStack_50,0);
    uVar4 = aauStack_50[0]._8_8_;
    uVar10 = aauStack_50[0]._0_8_;
    if (cRam000000000646d649 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646d649 = '\x01';
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d64a == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64a = '\x01';
    }
    puVar2 = PTR_DAT_06071030;
    if ((long *)uVar10 != (long *)0x0) {
      lVar8 = *(long *)uVar10;
      uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar7 != 0) {
        piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071030) {
            puVar11 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_056a113c;
          }
          uVar7 = uVar7 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar7 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(uVar10,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
      iVar5 = (*(code *)*puVar11)(uVar10,uVar4 & 0xffffffff,puVar11[1]);
      puVar3 = PTR_DAT_060cfd20;
      if (iVar5 == 0) {
        lVar8 = *(long *)PTR_DAT_060cfd20;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar3;
        }
        lVar6 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        if (lVar6 == 0) {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
          uVar16 = **(undefined8 **)(lVar8 + 0xb8);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
          System_Action_object____ctor_3688f8c(lVar6,uVar16,*(undefined8 *)PTR_DAT_060cfd18,0);
          plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *plVar9 = lVar6;
          thunk_FUN_028d9024(plVar9,lVar6);
        }
        uVar16 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                           (uVar10,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
        if (cRam0000000006473a1b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam0000000006473a1b = '\x01';
        }
        lVar12 = *(long *)uVar10;
        lVar8 = *(long *)puVar2;
        uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar7 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar8) {
              puVar11 = (undefined8 *)(lVar12 + (long)(*piVar15 + 1) * 0x10 + 0x138);
              goto LAB_056a12ec;
            }
            uVar7 = uVar7 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar7 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(uVar10,lVar8,1);
LAB_056a12ec:
        (*(code *)*puVar11)(uVar10,lVar6,uVar16,uVar4 & 0xffffffff,puVar11[1]);
        return;
      }
    }
    if (cRam000000000646d64b == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64b = '\x01';
    }
    if ((long *)uVar10 != (long *)0x0) {
      lVar6 = *(long *)uVar10;
      lVar8 = *(long *)puVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar15 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar8) {
            puVar11 = (undefined8 *)(lVar6 + (long)(*piVar15 + 2) * 0x10 + 0x138);
            goto LAB_056a12c8;
          }
          uVar7 = uVar7 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar7 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(uVar10,lVar8,2);
LAB_056a12c8:
      (*(code *)*puVar11)(uVar10,uVar4 & 0xffffffff,puVar11[1]);
    }
    return;
  }
  lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                    (param_1);
  if (lVar8 == 0) {
LAB_02b607dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
  if ((uVar7 & 1) == 0) goto LAB_02b607b4;
  lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                    (param_1);
  if ((lVar8 == 0) || (plVar9 = *(long **)(lVar8 + 0x28), plVar9 == (long *)0x0)) goto LAB_02b607dc;
  uVar10 = (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar8,uVar10,0,1,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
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
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  lVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  if (lVar6 != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar6 + 0xb8),uVar10,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar8 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar8 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar7 & 1) != 0) {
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
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar6 + 0xb8),lVar8,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar8);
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
      lVar8 = *plVar9;
      plVar14 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *plVar9;
          plVar14 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*plVar9 + 0xb8) + 0x10);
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
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *plVar9;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar8 + 0xb8) + 0x10) == 0) {
        lVar8 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
        }
        lVar8 = **(long **)(lVar8 + 0xb8);
        if (lVar8 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x18);
          plVar14 = *(long **)(lVar8 + 0x40);
          uVar10 = *(undefined8 *)(lVar8 + 0x28);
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
  lVar8 = *plVar9;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar9;
  }
  lVar6 = *(long *)(lVar8 + 0xb8);
  plVar14 = *(long **)(lVar6 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar9 = (long *)plVar14[7];
      if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar9 + 0x1b8))(plVar9,0,0,*(undefined8 *)(*plVar9 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*plVar9 + 0xb8);
  }
  plVar9 = *(long **)(lVar6 + 0x10);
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

