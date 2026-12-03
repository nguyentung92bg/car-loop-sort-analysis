/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$OnClickRetryButton
void _Project_Scripts_Gameplay_UI_TopBar__OnClickRetryButton (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$OnClickRetryButton
   void _Project_Scripts_Gameplay_UI_TopBar__OnClickRetryButton
   (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_TopBar__OnClickRetryButton_28ca318(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 extraout_x1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  puVar3 = PTR_DAT_060713c8;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d59a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713d0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d59a = 1;
  }
  uVar11 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar5 == 0) goto LAB_029ca3f0;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelPaused_293b850(lVar5,0);
  }
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
      (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar5 == 0)) ||
     (*(long *)(lVar5 + 0x28) == 0)) {
LAB_029ca3f0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = 0;
  if ((bRam000000000646e213 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,0);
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
    uVar11 = extraout_x1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0,uVar11);
    cRam000000000646d985 = '\x01';
  }
  puVar2 = PTR_DAT_06070f10;
  if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) != '\0') {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02b1e3a4;
    uVar11 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                       (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar11,0);
    if ((uVar4 & 1) == 0) {
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar2 + 0xb8),0x800,0);
        if ((uVar4 & 1) != 0) {
          return;
        }
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079d50);
        System_Object___ctor_4ef61b4(lVar5,0);
        if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02b1e3a4;
        _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
                  (**(long **)(*(long *)puVar2 + 0xb8),0x800,0);
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if ((lVar7 == 0) ||
           (uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                               (lVar7,*(undefined8 *)PTR_DAT_06079d40), lVar5 == 0))
        goto LAB_02b1e3a4;
        puVar12 = (undefined8 *)(lVar5 + 0x10);
        *puVar12 = uVar11;
        thunk_FUN_028d9024(puVar12,uVar11);
        uVar13 = *puVar12;
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(uVar11,lVar5,*(undefined8 *)PTR_DAT_06079d48,0);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar5,uVar13,uVar11,1,0);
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
        uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar4 & 1) == 0) {
          return;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar5);
        lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar5);
        if (lVar7 != 0) {
          lVar7 = *(long *)puVar2;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar2;
          }
          if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
          System_Collections_Generic_LinkedList_object___Remove_34baf68
                    (**(long **)(lVar7 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
        }
        if (lVar5 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined4 *)(lVar5 + 0x20) = 1;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
        if ((uVar4 & 1) != 0) {
          lVar7 = *(long *)puVar2;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar2;
          }
          lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_02a8557c;
          if (0 < *(int *)(lVar8 + 0x18)) {
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *(long *)puVar2;
              lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
              if (lVar8 == 0) goto LAB_02a8557c;
            }
            if ((*(long *)(lVar8 + 0x10) == 0) ||
               (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar9 == 0)) goto LAB_02a8557c;
            if (*(char *)(lVar9 + 0x10) != '\0') {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                if (lVar8 == 0) goto LAB_02a8557c;
              }
              System_Collections_Generic_LinkedList_object___Clear_34bab6c
                        (lVar8,*(undefined8 *)PTR_DAT_060762b0);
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
                  (**(long **)(lVar7 + 0xb8),lVar5,*(undefined8 *)PTR_DAT_060762a0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar5);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
        plVar6 = (long *)PTR_DAT_060713e8;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
          plVar6 = (long *)PTR_DAT_060713e8;
        }
        PTR_DAT_060713e8 = (undefined *)plVar6;
        if ((uVar4 & 1) == 0) {
          if ((bRam000000000646dc95 & 1) == 0) {
            FUN_028c25b8(plVar6);
            FUN_028c25b8(PTR_DAT_06070fe0);
            bRam000000000646dc95 = 1;
          }
          if (*(int *)(*plVar6 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*plVar6 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
            lVar5 = *plVar6;
            plVar10 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
            if (plVar10 != (long *)0x0) {
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                lVar5 = *plVar6;
                plVar10 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
                if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
              }
              if ((char)plVar10[2] == '\0') {
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  FUN_028c272c();
                  plVar10 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
                  if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                }
                UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
                uVar11 = *(undefined8 *)(*plVar10 + 0x180);
                goto LAB_02a85c10;
              }
            }
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *plVar6;
            }
            puVar2 = PTR_DAT_06070fe0;
            if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
              lVar5 = *(long *)PTR_DAT_06070fe0;
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                lVar5 = *(long *)puVar2;
              }
              lVar5 = **(long **)(lVar5 + 0xb8);
              if (lVar5 != 0) {
                UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
                plVar10 = *(long **)(lVar5 + 0x40);
                uVar11 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE)(plVar10,uVar11);
                return;
              }
            }
          }
          return;
        }
        if ((bRam000000000646dc8d & 1) == 0) {
          FUN_028c25b8(plVar6);
          FUN_028c25b8(PTR_DAT_06072c60);
          bRam000000000646dc8d = 1;
        }
        if (*(int *)(*plVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar4 & 1) == 0) {
          return;
        }
        lVar5 = *plVar6;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *plVar6;
        }
        lVar7 = *(long *)(lVar5 + 0xb8);
        plVar10 = *(long **)(lVar7 + 0x10);
        if (plVar10 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
          if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
             (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
              *(long *)PTR_DAT_06072c60)) {
            plVar6 = (long *)plVar10[7];
            if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
              return;
            }
            goto LAB_02a8585c;
          }
        }
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)(*plVar6 + 0xb8);
        }
        plVar6 = *(long **)(lVar7 + 0x10);
        if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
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
    lVar5 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar5 != 0) {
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
      alStack_80[0] = lVar5;
      thunk_FUN_028d9024(alStack_80,lVar5);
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
  }
LAB_02b1e3a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

