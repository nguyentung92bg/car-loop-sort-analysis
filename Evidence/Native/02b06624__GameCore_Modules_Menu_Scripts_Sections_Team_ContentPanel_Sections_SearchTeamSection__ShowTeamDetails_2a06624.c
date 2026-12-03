/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$ShowTeamDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__ShowTeamDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this, System_String_o* teamId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$ShowTeamDetails
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__ShowTeamDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this,
   System_String_o* teamId, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__ShowTeamDetails_2a06624
               (long *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *UNRECOVERED_JUMPTABLE;
  long lVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  int *piVar17;
  
  puVar2 = PTR_DAT_06079620;
  if ((bRam000000000646e147 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06079628);
    FUN_028c25b8(PTR_DAT_06079620);
    bRam000000000646e147 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02b066bc to 02c06743 has its CatchHandler @ 02b0688c */
  System_Object___ctor_4ef61b4(lVar8,0);
  puVar2 = PTR_DAT_06070fe0;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar8 + 0x10) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x10),param_1);
  *(undefined8 *)(lVar8 + 0x18) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x18),param_2);
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06078a00;
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x18);
  if (lVar9 != 0) {
    (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),0,*(undefined8 *)(lVar9 + 0x28));
  }
  puVar6 = PTR_DAT_06079628;
  puVar5 = PTR_DAT_06072c60;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  lVar9 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    /* try { // try from 02b06750 to 02c06753 has its CatchHandler @ 02b06894 */
                    /* try { // try from 02b06754 to 02c067fb has its CatchHandler @ 02b0646c */
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)puVar2) {
        puVar10 = (undefined8 *)(lVar9 + (long)(*piVar17 + 9) * 0x10 + 0x138);
        goto LAB_02b06798;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_02b06798:
  uVar11 = (*(code *)*puVar10)(param_1,puVar10[1]);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar12,lVar8,*(undefined8 *)puVar6,0);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar8,uVar11,uVar12,1,0);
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
  uVar16 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar16 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  lVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  if (lVar9 != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar9 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar16 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar16 & 1) != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar13 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar13 + 0x18)) {
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
        lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar13 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar13 + 0x10) == 0) ||
         (lVar14 = *(long *)(*(long *)(lVar13 + 0x10) + 0x28), lVar14 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar14 + 0x10) != '\0') {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar13 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar13,*(undefined8 *)PTR_DAT_060762b0);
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
            (**(long **)(lVar9 + 0xb8),lVar8,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar16 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar7 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar7 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar7;
  if ((uVar16 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar7);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar16 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar16 & 1) != 0) {
      if (*(int *)(*plVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar8 = *plVar7;
      plVar15 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (plVar15 != (long *)0x0) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *plVar7;
          plVar15 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (plVar15 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar15[2] == '\0') {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar15 = *(long **)(*(long *)(*plVar7 + 0xb8) + 0x10);
            if (plVar15 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar15 + 0x178);
          uVar11 = *(undefined8 *)(*plVar15 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *plVar7;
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
          plVar15 = *(long **)(lVar8 + 0x40);
          uVar11 = *(undefined8 *)(lVar8 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar15,uVar11);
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
  uVar16 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar16 & 1) == 0) {
    return;
  }
  lVar8 = *plVar7;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar7;
  }
  lVar9 = *(long *)(lVar8 + 0xb8);
  plVar15 = *(long **)(lVar9 + 0x10);
  if (plVar15 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar15 + 0x130)) &&
       (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar7 = (long *)plVar15[7];
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)(*plVar7 + 0xb8);
  }
  plVar7 = *(long **)(lVar9 + 0x10);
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

