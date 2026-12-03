/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToShowTeamDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToShowTeamDetails
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamDetails_29f2ba8
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar10;
  long lVar11;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646e098 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e098 = 1;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
  if (((lVar7 == 0) ||
      (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
      lVar7 == 0)) ||
     (uVar8 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(lVar7,0),
     puVar2 = PTR_DAT_06079568, lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e13b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,uVar8,0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06079570);
    FUN_028c25b8(PTR_DAT_06079568);
    bRam000000000646e13b = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar5 = PTR_DAT_06079570;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar7 + 0x10) = lVar11;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),lVar11);
  *(undefined8 *)(lVar7 + 0x18) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),uVar8);
  uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__get_TeamDetailsPanel_2a03fbc
                    ();
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)puVar5,0);
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar11,uVar8,uVar9,1,0);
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
  if (lVar11 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar11 + 0x20) = 2;
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
  if (lVar7 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar7,lVar11,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar11);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
    if (lVar7 == 0) goto LAB_02a85db4;
    uVar6 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar7,*(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x10),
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
      lVar11 = *(long *)puVar2;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar2;
      }
      lVar7 = *(long *)(lVar11 + 0xb8);
      plVar10 = *(long **)(lVar7 + 0x10);
      if (plVar10 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar10 = (long *)plVar10[7];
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
        lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar10 = *(long **)(lVar7 + 0x10);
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
    lVar11 = *(long *)puVar2;
    plVar10 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar2;
        plVar10 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar8 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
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
        plVar10 = *(long **)(lVar11 + 0x40);
        uVar8 = *(undefined8 *)(lVar11 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar8);
        return;
      }
    }
  }
  return;
}

