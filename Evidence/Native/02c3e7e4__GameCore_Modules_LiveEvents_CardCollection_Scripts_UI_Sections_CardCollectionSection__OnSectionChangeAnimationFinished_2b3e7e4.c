/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnSectionChangeAnimationFinished
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChangeAnimationFinished (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, int32_t sectionType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnSectionChangeAnimationFinished
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChangeAnimationFinished
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   int32_t sectionType, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChangeAnimationFinished_2b3e7e4
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar11;
  undefined8 uStack_40;
  undefined8 auStack_38 [2];
  
  if ((bRam000000000646eb7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607ef50);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb7a = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChangeAnimationFinished_29db304
            (param_1,param_2,0);
  iVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar3 == param_2) {
    uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_IsCollectionReady_2b3de94
                      (param_1);
    if ((uVar7 & 1) == 0) {
      return;
    }
    *(undefined1 *)((long)param_1 + 0xc9) = 1;
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionScreenOpened_293d020
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
      plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                 (param_1);
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 0x558))(plVar8,*(undefined8 *)(*plVar8 + 0x560));
        plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                   (param_1);
        plVar9 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                   (param_1);
        if ((plVar9 != (long *)0x0) &&
           (uVar4 = (**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0)),
           plVar8 != (long *)0x0)) {
          (**(code **)(*plVar8 + 0x458))(plVar8,uVar4,*(undefined8 *)(*plVar8 + 0x460));
          if ((bRam000000000646eb80 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060743f8);
            FUN_028c25b8(PTR_DAT_0606d978);
            bRam000000000646eb80 = 1;
          }
          lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                            (param_1);
          if (lVar5 != 0) {
            uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
                              (lVar5,0);
            if ((uVar7 & 1) != 0) {
              return;
            }
            lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                              (param_1);
            if (lVar5 != 0) {
              plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                         (lVar5,0);
              lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                (param_1);
              if ((lVar5 != 0) &&
                 (plVar9 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                             (lVar5,0), puVar2 = PTR_DAT_060743f8,
                 plVar9 != (long *)0x0)) {
                lVar5 = *plVar9;
                uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar7 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060743f8) {
                      puVar6 = (undefined8 *)(lVar5 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                      goto LAB_02c3e634;
                    }
                    uVar7 = uVar7 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar7 != 0);
                }
                puVar6 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,4);
LAB_02c3e634:
                uVar4 = (*(code *)*puVar6)(plVar9,puVar6[1]);
                puVar1 = PTR_DAT_0606d978;
                auStack_38[0] = 0;
                System_Nullable_int____ctor_37d569c
                          (auStack_38,uVar4,*(undefined8 *)PTR_DAT_0606d978);
                uVar10 = auStack_38[0];
                if (plVar8 != (long *)0x0) {
                  lVar5 = *plVar8;
                  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar7 != 0) {
                    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                        puVar6 = (undefined8 *)(lVar5 + (long)(*piVar11 + 7) * 0x10 + 0x138);
                        goto LAB_02c3e6b4;
                      }
                      uVar7 = uVar7 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar7 != 0);
                  }
                  puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,7);
LAB_02c3e6b4:
                  (*(code *)*puVar6)(plVar8,uVar10,puVar6[1]);
                  lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                    (param_1);
                  if (lVar5 != 0) {
                    plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                               (lVar5,0);
                    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                      (param_1);
                    if ((lVar5 != 0) &&
                       (plVar9 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                                   (lVar5,0), plVar9 != (long *)0x0)) {
                      lVar5 = *plVar9;
                      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
                      if (uVar7 != 0) {
                        piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                            puVar6 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                            goto LAB_02c3e744;
                          }
                          uVar7 = uVar7 - 1;
                          piVar11 = piVar11 + 4;
                        } while (uVar7 != 0);
                      }
                      puVar6 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02c3e744:
                      uVar4 = (*(code *)*puVar6)(plVar9,puVar6[1]);
                      uStack_40 = 0;
                      System_Nullable_int____ctor_37d569c(&uStack_40,uVar4,*(undefined8 *)puVar1);
                      uVar10 = uStack_40;
                      if (plVar8 != (long *)0x0) {
                        lVar5 = *plVar8;
                        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
                        if (uVar7 != 0) {
                          piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                              puVar6 = (undefined8 *)(lVar5 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                              goto LAB_02c3e7bc;
                            }
                            uVar7 = uVar7 - 1;
                            piVar11 = piVar11 + 4;
                          } while (uVar7 != 0);
                        }
                        puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,3);
LAB_02c3e7bc:
                        (*(code *)*puVar6)(plVar8,uVar10,puVar6[1]);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
LAB_02c3e990:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (param_2 != 1) {
    return;
  }
  if (*(char *)((long)param_1 + 0xca) == '\0') {
    return;
  }
  *(undefined1 *)((long)param_1 + 0xca) = 0;
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if ((lVar5 == 0) ||
     (lVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar5,*(undefined8 *)PTR_DAT_0607ef50), lVar5 == 0)) goto LAB_02c3e990;
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__TryToShowReceivedCards_2b3e994
            ();
  puVar2 = PTR_DAT_060713e8;
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow_2986b40(0);
  if ((uVar7 & 1) == 0) {
    return;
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
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar5 = *(long *)puVar2;
    plVar8 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
    if (plVar8 != (long *)0x0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
        plVar8 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
        if (plVar8 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar8[2] == '\0') {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          plVar8 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar8 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar8 + 0x178);
        uVar10 = *(undefined8 *)(*plVar8 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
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
        plVar8 = *(long **)(lVar5 + 0x40);
        uVar10 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar8,uVar10);
        return;
      }
    }
  }
  return;
}

