/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$OnQuitButtonClicked
void _GameCore_Scripts_UI_Panel_Panels_PausePanel__OnQuitButtonClicked (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$OnQuitButtonClicked
   void _GameCore_Scripts_UI_Panel_Panels_PausePanel__OnQuitButtonClicked
   (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_PausePanel__OnQuitButtonClicked_2d28708(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  code *UNRECOVERED_JUMPTABLE;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  if ((bRam000000000646fc30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060803a8);
    FUN_028c25b8(PTR_DAT_060728d0);
    bRam000000000646fc30 = 1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  puVar3 = PTR_DAT_0608a3c0;
  puVar2 = PTR_DAT_06070fe8;
  if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems_2ba9784(0)
    ;
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
      lVar10 = **(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8);
      uVar12 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                         (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
      uVar8 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar12,0);
      puVar2 = PTR_DAT_060728d8;
      if (lVar10 != 0) {
        puVar1 = (undefined8 *)PTR_DAT_060728d0;
        if ((uVar8 & 1) == 0) {
          puVar1 = (undefined8 *)PTR_DAT_060803a8;
        }
        uVar12 = *puVar1;
        if ((bRam000000000646d875 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060728d8);
          bRam000000000646d875 = 1;
        }
        alStack_80[3] = 0;
        alStack_80[2] = 0;
        alStack_80[5] = 0;
        alStack_80[4] = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        alStack_80[1] = 0;
        alStack_80[0] = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
        alStack_80[0] = lVar10;
        thunk_FUN_028d9024(alStack_80,lVar10);
        uStack_88 = uVar12;
        thunk_FUN_028d9024(&uStack_88,uVar12);
        alStack_80[1] = 0;
        thunk_FUN_028d9024(alStack_80 + 1,0);
        alStack_80[2] = alStack_80[2] & 0xffffffffffffff00;
        uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
        if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
          FUN_028afdac();
        }
        _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__12__MoveNext_290fb44(&uStack_a0);
        FUN_029d9c44((ulong)&uStack_a0 | 8,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646fc31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06079d40);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0608a3c8);
    FUN_028c25b8(PTR_DAT_0608a3c0);
    bRam000000000646fc31 = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar10,0);
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  if ((lVar11 == 0) ||
     (uVar12 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                         (lVar11,*(undefined8 *)PTR_DAT_06079d40), puVar2 = PTR_DAT_06070f10,
     lVar10 == 0)) {
LAB_02e289d0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar10 + 0x10) = uVar12;
  thunk_FUN_028d9024();
  puVar6 = PTR_DAT_0608a3c8;
  puVar5 = PTR_DAT_06072c60;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02e289d0;
  uVar12 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                     (**(long **)(*(long *)puVar2 + 0xb8),0);
  bVar7 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar12,0);
  *(byte *)(lVar10 + 0x18) = bVar7 & 1;
  uVar16 = *(undefined8 *)(lVar10 + 0x10);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar12,lVar10,*(undefined8 *)puVar6,0);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar16,uVar12,1,0);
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
  uVar12 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar11 != 0) {
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar11 + 0xb8),uVar12,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar8 & 1) != 0) {
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    lVar13 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
    if (lVar13 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar13 + 0x18)) {
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar2;
        lVar13 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
        if (lVar13 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar13 + 0x10) == 0) ||
         (lVar14 = *(long *)(*(long *)(lVar13 + 0x10) + 0x28), lVar14 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar14 + 0x10) != '\0') {
        if (*(int *)(lVar11 + 0xe0) == 0) {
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
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar2;
  }
  if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar11 + 0xb8),lVar10,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar9 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar9 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar9;
  if ((uVar8 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar9);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar9 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*plVar9 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar10 = *plVar9;
      plVar15 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar15 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar9;
          plVar15 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar15 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar15[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar15 = *(long **)(*(long *)(*plVar9 + 0xb8) + 0x10);
            if (plVar15 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar15 + 0x178);
          uVar12 = *(undefined8 *)(*plVar15 + 0x180);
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
          plVar15 = *(long **)(lVar10 + 0x40);
          uVar12 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar15,uVar12);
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar10 = *plVar9;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar9;
  }
  lVar11 = *(long *)(lVar10 + 0xb8);
  plVar15 = *(long **)(lVar11 + 0x10);
  if (plVar15 != (long *)0x0) {
    bVar7 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar7 <= *(byte *)(*plVar15 + 0x130)) &&
       (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar7 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar9 = (long *)plVar15[7];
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
    lVar11 = *(long *)(*plVar9 + 0xb8);
  }
  plVar9 = *(long **)(lVar11 + 0x10);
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

