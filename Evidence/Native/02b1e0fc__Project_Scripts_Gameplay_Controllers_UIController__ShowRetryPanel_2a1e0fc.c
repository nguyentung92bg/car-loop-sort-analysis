/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$ShowRetryPanel
void _Project_Scripts_Gameplay_Controllers_UIController__ShowRetryPanel (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$ShowRetryPanel
   void _Project_Scripts_Gameplay_Controllers_UIController__ShowRetryPanel
   (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_UIController__ShowRetryPanel_2a1e0fc(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  if ((bRam000000000646e213 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06079d40);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06079d48);
    FUN_028c25b8(PTR_DAT_06079d50);
    FUN_028c25b8(PTR_DAT_060728d0);
    bRam000000000646e213 = 1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  puVar2 = PTR_DAT_06070f10;
  if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) != '\0') {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02b1e3a4;
    uVar5 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
    uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar5,0);
    if ((uVar6 & 1) == 0) {
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar2 + 0xb8),0x800,0);
        if ((uVar6 & 1) != 0) {
          return;
        }
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079d50);
        System_Object___ctor_4ef61b4(lVar7,0);
        if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02b1e3a4;
        _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
                  (**(long **)(*(long *)puVar2 + 0xb8),0x800,0);
        lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if ((lVar8 == 0) ||
           (uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                              (lVar8,*(undefined8 *)PTR_DAT_06079d40), lVar7 == 0))
        goto LAB_02b1e3a4;
        puVar12 = (undefined8 *)(lVar7 + 0x10);
        *puVar12 = uVar5;
        thunk_FUN_028d9024(puVar12,uVar5);
        uVar13 = *puVar12;
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(uVar5,lVar7,*(undefined8 *)PTR_DAT_06079d48,0);
                    /* try { // try from 02b1e350 to 02c1e377 has its CatchHandler @ 02b1e62c */
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar13,uVar5,1,0);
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
        uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar6 & 1) == 0) {
          return;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
        lVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
        if (lVar8 != 0) {
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_02a8557c;
          System_Collections_Generic_LinkedList_object___Remove_34baf68
                    (**(long **)(lVar8 + 0xb8),uVar5,*(undefined8 *)PTR_DAT_060762b8);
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
        uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
        if ((uVar6 & 1) != 0) {
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_02a8557c;
          if (0 < *(int *)(lVar9 + 0x18)) {
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar2;
              lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
              if (lVar9 == 0) goto LAB_02a8557c;
            }
            if ((*(long *)(lVar9 + 0x10) == 0) ||
               (lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 0x28), lVar10 == 0)) goto LAB_02a8557c;
            if (*(char *)(lVar10 + 0x10) != '\0') {
              if (*(int *)(lVar8 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                if (lVar9 == 0) goto LAB_02a8557c;
              }
              System_Collections_Generic_LinkedList_object___Clear_34bab6c
                        (lVar9,*(undefined8 *)PTR_DAT_060762b0);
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
                  (**(long **)(lVar8 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
        plVar4 = (long *)PTR_DAT_060713e8;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
          plVar4 = (long *)PTR_DAT_060713e8;
        }
        PTR_DAT_060713e8 = (undefined *)plVar4;
        if ((uVar6 & 1) == 0) {
          if ((bRam000000000646dc95 & 1) == 0) {
            FUN_028c25b8(plVar4);
            FUN_028c25b8(PTR_DAT_06070fe0);
            bRam000000000646dc95 = 1;
          }
          if (*(int *)(*plVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
          if ((uVar6 & 1) != 0) {
            if (*(int *)(*plVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
            lVar7 = *plVar4;
            plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
            if (plVar11 != (long *)0x0) {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *plVar4;
                plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
                if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
              }
              if ((char)plVar11[2] == '\0') {
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                  plVar11 = *(long **)(*(long *)(*plVar4 + 0xb8) + 0x10);
                  if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                }
                UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
                uVar5 = *(undefined8 *)(*plVar11 + 0x180);
                goto LAB_02a85c10;
              }
            }
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *plVar4;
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
                uVar5 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE)(plVar11,uVar5);
                return;
              }
            }
          }
          return;
        }
        if ((bRam000000000646dc8d & 1) == 0) {
          FUN_028c25b8(plVar4);
          FUN_028c25b8(PTR_DAT_06072c60);
          bRam000000000646dc8d = 1;
        }
        if (*(int *)(*plVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar6 & 1) == 0) {
          return;
        }
        lVar7 = *plVar4;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar4;
        }
        lVar8 = *(long *)(lVar7 + 0xb8);
        plVar11 = *(long **)(lVar8 + 0x10);
        if (plVar11 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
          if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
             (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) ==
              *(long *)PTR_DAT_06072c60)) {
            plVar4 = (long *)plVar11[7];
            if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar4 + 0x1b8))(plVar4,0,0,*(undefined8 *)(*plVar4 + 0x1c0));
              return;
            }
            goto LAB_02a8585c;
          }
        }
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)(*plVar4 + 0xb8);
        }
        plVar4 = *(long **)(lVar8 + 0x10);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
          return;
        }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      goto LAB_02b1e3a4;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems_2ba9784(0);
  puVar3 = PTR_DAT_06070ff0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
              (**(long **)(*(long *)puVar2 + 0xb8),0x800,0);
    puVar2 = PTR_DAT_060728d8;
    lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar7 != 0) {
      uVar5 = *(undefined8 *)PTR_DAT_060728d0;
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
      uStack_88 = uVar5;
      thunk_FUN_028d9024(&uStack_88,uVar5);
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
LAB_02b1e3a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

