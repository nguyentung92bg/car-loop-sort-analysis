/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RequestCard
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestCard (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RequestCard
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestCard
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestCard_29f26f0(void)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined1 auStack_40 [24];
  
  puVar3 = PTR_DAT_060727c8;
  if ((bRam000000000646e097 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06078ed8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06078ee0);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078ee8);
    FUN_028c25b8(PTR_DAT_06078ef0);
    FUN_028c25b8(PTR_DAT_06077fc0);
    FUN_028c25b8(PTR_DAT_06078ef8);
    FUN_028c25b8(PTR_DAT_06078f00);
    FUN_028c25b8(PTR_DAT_06078f08);
    FUN_028c25b8(PTR_DAT_06078f10);
    FUN_028c25b8(PTR_DAT_06078f18);
    FUN_028c25b8(PTR_DAT_06077fc8);
    FUN_028c25b8(PTR_DAT_06078f20);
    bRam000000000646e097 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x48);
  if ((lVar7 == 0) ||
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_060727d8),
     lVar7 == 0)) {
LAB_02af2ba4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(lVar7 + 0x24);
  if (iVar1 == 1) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar8 & 1) == 0) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar7 = *(long *)puVar3;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if ((lVar7 != 0) &&
         (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
         lVar7 != 0)) {
        _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(auStack_40,lVar7,0);
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                  (auStack_40,*(undefined8 *)PTR_DAT_06078ee0);
        lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar7 != 0) {
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)PTR_DAT_06077fc8,*(undefined8 *)PTR_DAT_06077fc0,0);
          (**(code **)(lVar7 + 0x18))
                    (*(undefined8 *)(lVar7 + 0x40),uVar9,*(undefined8 *)(lVar7 + 0x28));
        }
        return;
      }
      goto LAB_02af2ba4;
    }
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 == 0) {
      return;
    }
    puVar12 = (undefined8 *)PTR_DAT_06078f10;
    puVar16 = (undefined8 *)PTR_DAT_06078f00;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar12 = (undefined8 *)PTR_DAT_06078f10;
      puVar16 = (undefined8 *)PTR_DAT_06078f00;
    }
  }
  else {
    lVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_CardCollection_29f0748
                      ();
    if (((lVar7 != 0) &&
        (lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (lVar7,0), lVar7 != 0)) &&
       (uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_HasRequestableCard_2b39d70
                          (lVar7,0), (uVar8 & 1) == 0)) {
      lVar5 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar5 == 0) {
        return;
      }
      uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_IsCompleted_2b337a4
                        (lVar7,0);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      bVar4 = (uVar8 & 1) == 0;
      puVar12 = (undefined8 *)PTR_DAT_06078f08;
      if (bVar4) {
        puVar12 = (undefined8 *)PTR_DAT_06078ef0;
      }
      puVar16 = (undefined8 *)PTR_DAT_06078f18;
      if (bVar4) {
        puVar16 = (undefined8 *)PTR_DAT_06078ef8;
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*puVar12,*puVar16,0);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar5 + 0x18);
      uVar13 = *(undefined8 *)(lVar5 + 0x40);
      uVar10 = *(undefined8 *)(lVar5 + 0x28);
      goto LAB_02af2b7c;
    }
    if (iVar1 != 2) {
      if (iVar1 != 0) {
        return;
      }
      lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar7 == 0) goto LAB_02af2ba4;
      uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar7,*(undefined8 *)PTR_DAT_06078ed8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar9,0,1,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar3 = PTR_DAT_060713e8;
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
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar8 & 1) == 0) {
        return;
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
      lVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
      if (lVar5 != 0) {
        lVar5 = *(long *)puVar3;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar3;
        }
        if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
        System_Collections_Generic_LinkedList_object___Remove_34baf68
                  (**(long **)(lVar5 + 0xb8),uVar9,*(undefined8 *)PTR_DAT_060762b8);
      }
      if (lVar7 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined4 *)(lVar7 + 0x20) = 1;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      if ((uVar8 & 1) != 0) {
        lVar5 = *(long *)puVar3;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar3;
        }
        lVar11 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar11 == 0) goto LAB_02a8557c;
        if (0 < *(int *)(lVar11 + 0x18)) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar3;
            lVar11 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
            if (lVar11 == 0) goto LAB_02a8557c;
          }
          if ((*(long *)(lVar11 + 0x10) == 0) ||
             (lVar14 = *(long *)(*(long *)(lVar11 + 0x10) + 0x28), lVar14 == 0)) goto LAB_02a8557c;
          if (*(char *)(lVar14 + 0x10) != '\0') {
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
              if (lVar11 == 0) goto LAB_02a8557c;
            }
            System_Collections_Generic_LinkedList_object___Clear_34bab6c
                      (lVar11,*(undefined8 *)PTR_DAT_060762b0);
            _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
            _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          }
        }
      }
      lVar5 = *(long *)puVar3;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar3;
      }
      if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (**(long **)(lVar5 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      plVar6 = (long *)PTR_DAT_060713e8;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
        plVar6 = (long *)PTR_DAT_060713e8;
      }
      PTR_DAT_060713e8 = (undefined *)plVar6;
      if ((uVar8 & 1) == 0) {
        if ((bRam000000000646dc95 & 1) == 0) {
          FUN_028c25b8(plVar6);
          FUN_028c25b8(PTR_DAT_06070fe0);
          bRam000000000646dc95 = 1;
        }
        if (*(int *)(*plVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar8 & 1) != 0) {
          if (*(int *)(*plVar6 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          lVar7 = *plVar6;
          plVar15 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar15 != (long *)0x0) {
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *plVar6;
              plVar15 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
              if (plVar15 == (long *)0x0) goto LAB_02a85c1c;
            }
            if ((char)plVar15[2] == '\0') {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                plVar15 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
                if (plVar15 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
              UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar15 + 0x178);
              uVar9 = *(undefined8 *)(*plVar15 + 0x180);
              goto LAB_02a85c10;
            }
          }
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *plVar6;
          }
          puVar3 = PTR_DAT_06070fe0;
          if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
            lVar7 = *(long *)PTR_DAT_06070fe0;
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *(long *)puVar3;
            }
            lVar7 = **(long **)(lVar7 + 0xb8);
            if (lVar7 != 0) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar7 + 0x18);
              plVar15 = *(long **)(lVar7 + 0x40);
              uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(plVar15,uVar9);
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar8 & 1) == 0) {
        return;
      }
      lVar7 = *plVar6;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar6;
      }
      lVar5 = *(long *)(lVar7 + 0xb8);
      plVar15 = *(long **)(lVar5 + 0x10);
      if (plVar15 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar15 + 0x130)) &&
           (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar6 = (long *)plVar15[7];
          if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)(*plVar6 + 0xb8);
      }
      plVar6 = *(long **)(lVar5 + 0x10);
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
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 == 0) {
      return;
    }
    puVar12 = (undefined8 *)PTR_DAT_06078f20;
    puVar16 = (undefined8 *)PTR_DAT_06078ee8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar12 = (undefined8 *)PTR_DAT_06078f20;
      puVar16 = (undefined8 *)PTR_DAT_06078ee8;
    }
  }
  uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar12,*puVar16,0);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar7 + 0x18);
  uVar13 = *(undefined8 *)(lVar7 + 0x40);
  uVar10 = *(undefined8 *)(lVar7 + 0x28);
LAB_02af2b7c:
                    /* WARNING: Could not recover jumptable at 0x02af2b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(uVar13,uVar9,uVar10);
  return;
}

