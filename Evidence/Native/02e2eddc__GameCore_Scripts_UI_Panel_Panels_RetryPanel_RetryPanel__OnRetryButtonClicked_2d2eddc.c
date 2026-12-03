/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$OnRetryButtonClicked
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__OnRetryButtonClicked (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$OnRetryButtonClicked
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__OnRetryButtonClicked
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__OnRetryButtonClicked_2d2eddc
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02e2ede8 to 02f2edeb has its CatchHandler @ 02e2f058 */
                    /* try { // try from 02e2edec to 02f2edf3 has its CatchHandler @ 02e2f068 */
                    /* try { // try from 02e2edf8 to 02f2ee03 has its CatchHandler @ 02e2f054 */
  if ((bRam000000000646fc68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646fc68 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ReadyToPlay_2b9f8ec(lVar7,0);
  puVar6 = PTR_DAT_0608a548;
  puVar5 = PTR_DAT_060713f0;
  puVar4 = PTR_DAT_060713e8;
  puVar3 = PTR_DAT_060713e0;
  puVar2 = PTR_DAT_06070fe0;
                    /* try { // try from 02e2ee34 to 02f2ee53 has its CatchHandler @ 02e2f05c */
  if ((uVar8 & 1) != 0) {
    if ((bRam000000000646fc69 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_06070f10);
      bRam000000000646fc69 = 1;
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070f10;
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
    if (lVar7 != 0) {
      (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
    }
    puVar3 = PTR_DAT_06070ff0;
    if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
       (*(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646e1fc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070ff0,0);
      FUN_028c25b8(PTR_DAT_060728d0);
      bRam000000000646e1fc = 1;
    }
    puVar2 = PTR_DAT_060728d8;
    lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar11 = *(undefined8 *)PTR_DAT_060728d0;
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
    alStack_80[0] = lVar7;
    thunk_FUN_028d9024(alStack_80,lVar7);
    uStack_88 = uVar11;
    thunk_FUN_028d9024(&uStack_88,uVar11);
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
  if ((bRam000000000646fc6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0608a548);
    FUN_028c25b8(PTR_DAT_0607ada0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0608a550);
    FUN_028c25b8(PTR_DAT_0608a558);
    bRam000000000646fc6a = 1;
  }
  puVar2 = PTR_DAT_06070fe8;
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Func_UniTask____ctor_4a5557c(uVar11,param_1,*(undefined8 *)puVar6,0);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar9,uVar11,0,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar9,0,1,0);
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_0608a558;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar7,*(undefined8 *)PTR_DAT_0607ada0);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
    lVar7 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06072c60;
  lVar15 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
  if (lVar15 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
      lVar7 = *(long *)puVar2;
    }
    uVar9 = **(undefined8 **)(lVar7 + 0xb8);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Func_UniTask____ctor_4a5557c(lVar15,uVar9,*(undefined8 *)PTR_DAT_0608a550,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar10 = lVar15;
    thunk_FUN_028d9024(plVar10,lVar15);
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar11,lVar15,1,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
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
  uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar15 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar15 != 0) {
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe0) == 0) {
      FUN_028c272c();
      lVar15 = *(long *)puVar2;
    }
    if (**(long **)(lVar15 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar15 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar8 & 1) != 0) {
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe0) == 0) {
      FUN_028c272c();
      lVar15 = *(long *)puVar2;
    }
    lVar12 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
    if (lVar12 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar12 + 0x18)) {
      if (*(int *)(lVar15 + 0xe0) == 0) {
        FUN_028c272c();
        lVar15 = *(long *)puVar2;
        lVar12 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
        if (lVar12 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar12 + 0x10) == 0) ||
         (lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + 0x28), lVar13 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar13 + 0x10) != '\0') {
        if (*(int *)(lVar15 + 0xe0) == 0) {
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
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)puVar2;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar15 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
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
      lVar7 = *plVar10;
      plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar10;
          plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*plVar10 + 0xb8) + 0x10);
            if (plVar14 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar14 + 0x178);
          uVar11 = *(undefined8 *)(*plVar14 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar10;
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
          plVar14 = *(long **)(lVar7 + 0x40);
          uVar11 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar14,uVar11);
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
  lVar7 = *plVar10;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *plVar10;
  }
  lVar15 = *(long *)(lVar7 + 0xb8);
  plVar14 = *(long **)(lVar15 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar10 = (long *)plVar14[7];
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)(*plVar10 + 0xb8);
  }
  plVar10 = *(long **)(lVar15 + 0x10);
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

