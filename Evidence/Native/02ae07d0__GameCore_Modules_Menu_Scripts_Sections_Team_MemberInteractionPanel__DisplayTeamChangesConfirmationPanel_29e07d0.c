/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$DisplayTeamChangesConfirmationPanel
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__DisplayTeamChangesConfirmationPanel (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, int32_t purpose, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$DisplayTeamChangesConfirmationPanel
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__DisplayTeamChangesConfirmationPanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, int32_t purpose,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__DisplayTeamChangesConfirmationPanel_29e07d0
               (long *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar11;
  undefined1 auVar12 [16];
  
  puVar2 = PTR_DAT_06078840;
  if ((bRam000000000646e000 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06078848);
    FUN_028c25b8(PTR_DAT_06078840);
    bRam000000000646e000 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar2 = PTR_DAT_06070f10;
  if (lVar7 == 0) {
LAB_02ae0988:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar7 + 0x10) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),param_1);
  *(undefined4 *)(lVar7 + 0x18) = param_2;
  auVar12 = (**(code **)(*param_1 + 0x228))
                      (0x3e800000,param_1,0,1,*(undefined8 *)(*param_1 + 0x230));
  Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar12._0_8_,auVar12._8_8_,0);
  if (((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
      (lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar8 == 0)) ||
     (lVar8 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar8,0), puVar5 = PTR_DAT_06078848, puVar4 = PTR_DAT_06072c60,
     puVar3 = PTR_DAT_060713f0, puVar2 = PTR_DAT_060713e8, lVar8 == 0)) goto LAB_02ae0988;
  if ((*(int *)(lVar8 + 0x48) != 4) && (*(int *)(lVar8 + 0x48) != 2)) {
    return;
  }
  uVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__get_TeamChangesConfirmationPanel_29dfdf4
                    ();
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar10,lVar7,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar9,uVar10,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (lVar7 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 2;
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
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
    lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a85db4;
    uVar6 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar8,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar6 & 1) != 0) {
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
      uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar8 = *(long *)(lVar7 + 0xb8);
      plVar11 = *(long **)(lVar8 + 0x10);
      if (plVar11 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
           (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar11 = (long *)plVar11[7];
          if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar11 + 0x1b8))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar11 = *(long **)(lVar8 + 0x10);
      if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar7 = *(long *)puVar2;
    plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (plVar11 != (long *)0x0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
        plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
        if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar11[2] == '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          plVar11 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
        uVar9 = *(undefined8 *)(*plVar11 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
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
        uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar11,uVar9);
        return;
      }
    }
  }
  return;
}

