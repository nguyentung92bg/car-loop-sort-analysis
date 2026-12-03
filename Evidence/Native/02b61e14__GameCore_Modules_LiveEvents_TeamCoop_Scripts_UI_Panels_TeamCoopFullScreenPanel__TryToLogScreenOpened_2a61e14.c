/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$TryToLogScreenOpened
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToLogScreenOpened (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$TryToLogScreenOpened
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToLogScreenOpened
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToLogScreenOpened_2a61e14
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  if ((bRam000000000646e44a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e44a = 1;
  }
  puVar1 = PTR_DAT_060713c8;
  if (*(char *)(param_1 + 0x84) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x84) = 0;
  puVar3 = PTR_DAT_06074b38;
  lVar13 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646da5d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074b38,0);
    bRam000000000646da5d = 1;
  }
  puVar1 = PTR_DAT_06074b28;
  lVar15 = *(long *)puVar3;
  if ((bRam000000000646da5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074a30);
    FUN_028c25b8(PTR_DAT_06074b30);
    FUN_028c25b8(PTR_DAT_06074b28);
    bRam000000000646da5c = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass251_0___ctor_295d978
            (lVar10,0);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x10) = lVar13;
    thunk_FUN_028d9024((long *)(lVar10 + 0x10),lVar13);
    puVar3 = PTR_DAT_06074b30;
    puVar1 = PTR_DAT_06074288;
    if (*(long *)(lVar13 + 0x68) != 0) {
      uVar11 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(lVar13 + 0x68),*(undefined8 *)PTR_DAT_06074a30);
      *(undefined8 *)(lVar10 + 0x18) = uVar11;
      thunk_FUN_028d9024();
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action_object____ctor_3688f8c(lVar12,lVar10,*(undefined8 *)puVar3,0);
      puVar1 = PTR_DAT_06073c58;
      if ((bRam000000000646da4d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074a48);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_060711c8);
        FUN_028c25b8(PTR_DAT_06074a30);
        FUN_028c25b8(PTR_DAT_0606da70);
        FUN_028c25b8(PTR_DAT_06074460);
        FUN_028c25b8(PTR_DAT_06074900);
        bRam000000000646da4d = 1;
      }
      if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
        return;
      }
      lVar10 = ElephantSDK_Params__New_2dd9498(0);
      puVar1 = PTR_DAT_06074a30;
      if (((*(long *)(lVar13 + 0x68) != 0) &&
          (plVar8 = (long *)System_Lazy_object___get_Value_34b5d60
                                      (*(long *)(lVar13 + 0x68),*(undefined8 *)PTR_DAT_06074a30),
          plVar8 != (long *)0x0)) &&
         (uVar11 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260)),
         lVar10 != 0)) {
        lVar10 = ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074460,uVar11,0);
        if (((*(long *)(lVar13 + 0x68) != 0) &&
            (lVar9 = System_Lazy_object___get_Value_34b5d60
                               (*(long *)(lVar13 + 0x68),*(undefined8 *)puVar1), lVar9 != 0)) &&
           ((*(long *)(lVar9 + 0x20) != 0 && (lVar10 != 0)))) {
          ElephantSDK_Params__Set_2dd94e8
                    (lVar10,*(undefined8 *)PTR_DAT_06074900,
                     *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x88),0);
          if (lVar12 != 0) {
            (**(code **)(lVar12 + 0x18))
                      (*(undefined8 *)(lVar12 + 0x40),lVar10,*(undefined8 *)(lVar12 + 0x28));
          }
          plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          if (((*(long *)(lVar13 + 0x68) != 0) &&
              (lVar12 = System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(lVar13 + 0x68),*(undefined8 *)puVar1), lVar12 != 0)) &&
             (lVar12 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventLogName_2a51fb4
                                 (lVar12,0), plVar8 != (long *)0x0)) {
            if ((lVar12 != 0) &&
               (lVar9 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
LAB_02a46f68:
              uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar11,0);
            }
            if ((int)plVar8[3] != 0) {
              plVar8[4] = lVar12;
              thunk_FUN_028d9024(plVar8 + 4,lVar12);
              if ((lVar15 != 0) &&
                 (lVar12 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar8 + 0x40)), lVar12 == 0))
              goto LAB_02a46f68;
              if (1 < *(uint *)(plVar8 + 3)) {
                plVar8[5] = lVar15;
                thunk_FUN_028d9024(plVar8 + 5,lVar15);
                if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                   (plVar8,0);
                if ((bRam000000000646d9b3 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_06072c18);
                  FUN_028c25b8(PTR_DAT_06073898);
                  FUN_028c25b8(PTR_DAT_0606da48);
                  FUN_028c25b8(PTR_DAT_0606d8f8);
                  bRam000000000646d9b3 = 1;
                }
                puVar3 = PTR_DAT_06073130;
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                          (lVar13,lVar10);
                uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                  ();
                puVar1 = PTR_DAT_0606d8f8;
                lVar15 = *(long *)puVar3;
                if (*(int *)(lVar15 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar15 = *(long *)puVar3;
                }
                uVar16 = **(undefined8 **)(lVar15 + 0xb8);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
                puVar1 = PTR_DAT_06072c18;
                if ((uVar7 & 1) == 0) {
                  return;
                }
                uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                   (lVar13);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                puVar1 = PTR_DAT_06072c18;
                if ((bRam00000000064701cf & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06072c18);
                  bRam00000000064701cf = 1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar5 = PTR_DAT_0608d638;
                puVar4 = PTR_DAT_0608d630;
                puVar3 = PTR_DAT_06073130;
                puVar1 = PTR_DAT_0606e950;
                if ((bRam00000000064701dc & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d9b0);
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_0608d640);
                  FUN_028c25b8(PTR_DAT_06072c18);
                  FUN_028c25b8(PTR_DAT_0606e950);
                  FUN_028c25b8(PTR_DAT_0606d8f8);
                  FUN_028c25b8(PTR_DAT_0608d630);
                  FUN_028c25b8(PTR_DAT_0608d530);
                  FUN_028c25b8(PTR_DAT_0608d648);
                  FUN_028c25b8(PTR_DAT_0608d638);
                  bRam00000000064701dc = 1;
                }
                puVar2 = PTR_DAT_0606d8f8;
                uStack_54 = uVar6;
                uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
                uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar11,uVar14,lVar10,0)
                ;
                ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
                lVar13 = *(long *)puVar3;
                if (*(int *)(lVar13 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar13 = *(long *)puVar3;
                }
                uVar14 = **(undefined8 **)(lVar13 + 0xb8);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
                puVar1 = PTR_DAT_0608d530;
                if ((uVar7 & 1) != 0) {
                  if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
                  return;
                }
                lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
                if (lVar13 != 0) {
                  *(undefined8 *)(lVar13 + 0x110) = uVar11;
                  thunk_FUN_028d9024(lVar13 + 0x110,uVar11);
                  *(undefined4 *)(lVar13 + 0x118) = uVar6;
                  lVar15 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                  if (lVar15 != 0) {
                    *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar15 + 0x10);
                    uVar7 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
                    if ((uVar7 & 1) != 0) {
                      lVar15 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                      if ((lVar15 == 0) || (*(long *)(lVar15 + 0x20) == 0)) goto LAB_02ee0684;
                      uVar16 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x18);
                    }
                    *(undefined8 *)(lVar13 + 0x120) = uVar16;
                    thunk_FUN_028d9024(lVar13 + 0x120,uVar16);
                    *(undefined8 *)(lVar13 + 0x128) = 0;
                    lVar15 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                    if (lVar15 != 0) {
                      uVar11 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar15,0);
                      *(undefined8 *)(lVar13 + 0x2c0) = uVar11;
                      thunk_FUN_028d9024(lVar13 + 0x2c0);
                      if (lVar10 != 0) {
                        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        ElephantSDK_Elephant__MapParams_2de354c(lVar10,lVar13);
                      }
                      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                      ElephantSDK_ElephantRequest___ctor_2ddaa78
                                (uVar11,*(undefined8 *)PTR_DAT_0608d648,lVar13);
                      lVar13 = *(long *)puVar3;
                      if (*(int *)(lVar13 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar13 = *(long *)puVar3;
                      }
                      if (**(long **)(lVar13 + 0xb8) != 0) {
                        ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                  (**(long **)(lVar13 + 0xb8),uVar11);
                        return;
                      }
                    }
                  }
                }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

