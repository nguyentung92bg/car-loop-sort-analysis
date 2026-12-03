/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$OnActionButtonClicked
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__OnActionButtonClicked (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$OnActionButtonClicked
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__OnActionButtonClicked
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__OnActionButtonClicked_2b2a4c4
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646eac6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646eac6 = 1;
  }
  uVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_CanJoinRace_2b29dd8
                    (param_1);
  if ((uVar5 & 1) == 0) {
LAB_02c2a538:
                    /* WARNING: Could not recover jumptable at 0x02c2a554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
LAB_02c2a590:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                    (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
  puVar3 = PTR_DAT_060740c0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((uVar5 & 1) != 0) goto LAB_02c2a538;
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
      (lVar8 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar8 == 0)) ||
     (*(long *)(lVar8 + 0x28) == 0)) goto LAB_02c2a590;
  if ((bRam000000000646e397 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607ada0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_0607ada8);
    FUN_028c25b8(PTR_DAT_0607ad68);
    FUN_028c25b8(PTR_DAT_060728d0);
    bRam000000000646e397 = 1;
  }
  uVar14 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  if ((uVar5 & 1) != 0) {
    lVar8 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar8 == 0) goto LAB_02b50c4c;
    uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToShowPendingRescueRewards_29d3fa8
                      (lVar8,0);
    if ((uVar5 & 1) != 0) {
      return;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar8 == 0) {
LAB_02b50c4c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ReadyToPlay_2b9f8ec(lVar8,0);
  if ((uVar5 & 1) != 0) {
    if (**(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8) != 0) {
      auVar17 = _GameCore_Scripts_Loading_SceneLoader__LoadScene_2904838
                          (**(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8),
                           *(undefined8 *)PTR_DAT_060728d0,0,0,0);
      puVar2 = PTR_DAT_06071028;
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
      uVar15 = aauStack_50[0]._8_8_;
      uVar14 = aauStack_50[0]._0_8_;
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
      if ((long *)uVar14 != (long *)0x0) {
        lVar8 = *(long *)uVar14;
        uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar5 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071030) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar5 = uVar5 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar5 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(uVar14,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar4 = (*(code *)*puVar6)(uVar14,uVar15 & 0xffffffff,puVar6[1]);
        puVar3 = PTR_DAT_060cfd20;
        if (iVar4 == 0) {
          lVar8 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
          lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar9 == 0) {
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar3;
            }
            uVar16 = **(undefined8 **)(lVar8 + 0xb8);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar9,uVar16,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
            *plVar7 = lVar9;
            thunk_FUN_028d9024(plVar7,lVar9);
          }
          uVar16 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar14,uVar15,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar10 = *(long *)uVar14;
          lVar8 = *(long *)puVar2;
          uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar5 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar8) {
                puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar5 = uVar5 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar5 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(uVar14,lVar8,1);
LAB_056a12ec:
          (*(code *)*puVar6)(uVar14,lVar9,uVar16,uVar15 & 0xffffffff,puVar6[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar14 != (long *)0x0) {
        lVar9 = *(long *)uVar14;
        lVar8 = *(long *)puVar2;
        uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar5 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar8) {
              puVar6 = (undefined8 *)(lVar9 + (long)(*piVar13 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar5 = uVar5 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar5 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(uVar14,lVar8,2);
LAB_056a12c8:
        (*(code *)*puVar6)(uVar14,uVar15 & 0xffffffff,puVar6[1]);
      }
      return;
    }
    goto LAB_02b50c4c;
  }
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar8 == 0) goto LAB_02b50c4c;
  uVar14 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar8,*(undefined8 *)PTR_DAT_0607ada0);
  puVar2 = PTR_DAT_0607ad68;
  lVar8 = *(long *)PTR_DAT_0607ad68;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
    lVar8 = *(long *)puVar2;
  }
  lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
  if (lVar9 == 0) {
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
      lVar8 = *(long *)puVar2;
    }
    uVar15 = **(undefined8 **)(lVar8 + 0xb8);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(lVar9,uVar15,*(undefined8 *)PTR_DAT_0607ada8,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
    *plVar7 = lVar9;
    thunk_FUN_028d9024(plVar7,lVar9);
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar8,uVar14,lVar9,1,0);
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar14 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  lVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  if (lVar9 != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar9 + 0xb8),uVar14,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar5 & 1) != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar10 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar10 + 0x18)) {
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
        lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar10 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(long *)(*(long *)(lVar10 + 0x10) + 0x28), lVar11 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar11 + 0x10) != '\0') {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar10 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar10,*(undefined8 *)PTR_DAT_060762b0);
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar7 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar7 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar7;
  if ((uVar5 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar7);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*plVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar8 = *plVar7;
      plVar12 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (plVar12 != (long *)0x0) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *plVar7;
          plVar12 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar12[2] == '\0') {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar12 = *(long **)(*(long *)(*plVar7 + 0xb8) + 0x10);
            if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
          uVar14 = *(undefined8 *)(*plVar12 + 0x180);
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
          plVar12 = *(long **)(lVar8 + 0x40);
          uVar14 = *(undefined8 *)(lVar8 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar12,uVar14);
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  lVar8 = *plVar7;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar7;
  }
  lVar9 = *(long *)(lVar8 + 0xb8);
  plVar12 = *(long **)(lVar9 + 0x10);
  if (plVar12 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
       (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar7 = (long *)plVar12[7];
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

