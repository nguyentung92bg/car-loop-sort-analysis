/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopJoined
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopJoined (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopJoined
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopJoined
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopJoined_2946fc4
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long *plVar19;
  long *plVar20;
  int iVar21;
  undefined8 uVar22;
  
  puVar2 = PTR_DAT_06074a50;
  if ((bRam000000000646da4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_06074a30);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06074a60);
    FUN_028c25b8(PTR_DAT_06074a50);
    FUN_028c25b8(PTR_DAT_06074a68 /* "_joined" */);
    bRam000000000646da4f = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass238_0___ctor_295d230
            (lVar10,0);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar10 + 0x10),param_1);
    puVar4 = PTR_DAT_0606f978;
    puVar2 = PTR_DAT_0606f970;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar11 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06074a30);
      plVar19 = (long *)(lVar10 + 0x20);
      *plVar19 = lVar11;
      thunk_FUN_028d9024(plVar19,lVar11);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Collections_Generic_List_int____ctor_358ace8(lVar11,*(undefined8 *)puVar4);
      plVar20 = (long *)(lVar10 + 0x18);
      *plVar20 = lVar11;
      thunk_FUN_028d9024(plVar20,lVar11);
      puVar6 = PTR_DAT_06074a60;
      puVar5 = PTR_DAT_06074a58;
      puVar4 = PTR_DAT_06074288;
      puVar2 = PTR_DAT_0606f920;
      lVar11 = *plVar19;
      if (lVar11 != 0) {
        iVar21 = 0;
        do {
          plVar12 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_StageData_2a5258c
                                      (lVar11,0);
          if (plVar12 == (long *)0x0) break;
          lVar15 = *plVar12;
          lVar11 = *(long *)puVar5;
          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == lVar11) {
                puVar13 = (undefined8 *)(lVar15 + (long)(*piVar18 + 3) * 0x10 + 0x138);
                goto LAB_02a47180;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar12,lVar11,3);
LAB_02a47180:
          iVar7 = (*(code *)*puVar13)(plVar12,puVar13[1]);
          if (iVar7 <= iVar21) {
            lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            System_Action_object____ctor_3688f8c(lVar11,lVar10,*(undefined8 *)puVar6,0);
            puVar2 = PTR_DAT_06073c58;
            lVar10 = *(long *)PTR_DAT_06074a68 /* "_joined" */;
            if ((bRam000000000646da4d & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06074a48);
              FUN_028c25b8(PTR_DAT_06073c58);
              FUN_028c25b8(PTR_DAT_060711c8);
              FUN_028c25b8(PTR_DAT_06074a30);
              FUN_028c25b8(PTR_DAT_0606da70);
              FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
              FUN_028c25b8(PTR_DAT_06074900 /* "segment" */);
              bRam000000000646da4d = 1;
            }
            if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
              return;
            }
            lVar15 = ElephantSDK_Params__New_2dd9498(0);
            puVar2 = PTR_DAT_06074a30;
            if (((*(long *)(param_1 + 0x68) != 0) &&
                (plVar19 = (long *)System_Lazy_object___get_Value_34b5d60
                                             (*(long *)(param_1 + 0x68),
                                              *(undefined8 *)PTR_DAT_06074a30),
                plVar19 != (long *)0x0)) &&
               (uVar9 = (**(code **)(*plVar19 + 600))(plVar19,*(undefined8 *)(*plVar19 + 0x260)),
               lVar15 != 0)) {
              lVar15 = ElephantSDK_Params__Set_2dd97e4
                                 (lVar15,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar9,0);
              if (((*(long *)(param_1 + 0x68) != 0) &&
                  (lVar16 = System_Lazy_object___get_Value_34b5d60
                                      (*(long *)(param_1 + 0x68),*(undefined8 *)puVar2), lVar16 != 0
                  )) && ((*(long *)(lVar16 + 0x20) != 0 && (lVar15 != 0)))) {
                ElephantSDK_Params__Set_2dd94e8
                          (lVar15,*(undefined8 *)PTR_DAT_06074900 /* "segment" */,
                           *(undefined4 *)(*(long *)(lVar16 + 0x20) + 0x88),0);
                if (lVar11 != 0) {
                  (**(code **)(lVar11 + 0x18))
                            (*(undefined8 *)(lVar11 + 0x40),lVar15,*(undefined8 *)(lVar11 + 0x28));
                }
                plVar19 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
                if (((*(long *)(param_1 + 0x68) != 0) &&
                    (lVar11 = System_Lazy_object___get_Value_34b5d60
                                        (*(long *)(param_1 + 0x68),*(undefined8 *)puVar2),
                    lVar11 != 0)) &&
                   (lVar11 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventLogName_2a51fb4
                                       (lVar11,0), plVar19 != (long *)0x0)) {
                  if ((lVar11 != 0) &&
                     (lVar16 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar19 + 0x40)),
                     lVar16 == 0)) {
LAB_02a46f68:
                    uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar9,0);
                  }
                  if ((int)plVar19[3] != 0) {
                    plVar19[4] = lVar11;
                    thunk_FUN_028d9024(plVar19 + 4,lVar11);
                    if ((lVar10 != 0) &&
                       (lVar11 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar19 + 0x40)),
                       lVar11 == 0)) goto LAB_02a46f68;
                    if (1 < *(uint *)(plVar19 + 3)) {
                      plVar19[5] = lVar10;
                      thunk_FUN_028d9024(plVar19 + 5,lVar10);
                      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                        (plVar19,0);
                      if ((bRam000000000646d9b3 & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06073130);
                        FUN_028c25b8(PTR_DAT_06072c18);
                        FUN_028c25b8(PTR_DAT_06073898);
                        FUN_028c25b8(PTR_DAT_0606da48);
                        FUN_028c25b8(PTR_DAT_0606d8f8);
                        bRam000000000646d9b3 = 1;
                      }
                      puVar4 = PTR_DAT_06073130;
                      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                (param_1,lVar15);
                      uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                        ();
                      puVar2 = PTR_DAT_0606d8f8;
                      lVar10 = *(long *)puVar4;
                      if (*(int *)(lVar10 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar10 = *(long *)puVar4;
                      }
                      uVar22 = **(undefined8 **)(lVar10 + 0xb8);
                      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar2);
                      }
                      uVar17 = UnityEngine_Object__op_Implicit_586c418(uVar22,0);
                      puVar2 = PTR_DAT_06072c18;
                      if ((uVar17 & 1) == 0) {
                        return;
                      }
                      uVar22 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                         (param_1);
                      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar2);
                      }
                      puVar2 = PTR_DAT_06072c18;
                      if ((bRam00000000064701cf & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06072c18);
                        bRam00000000064701cf = 1;
                      }
                      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      puVar6 = PTR_DAT_0608d638 /* "EVENT" */;
                      puVar5 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
                      puVar4 = PTR_DAT_06073130;
                      puVar2 = PTR_DAT_0606e950;
                      if ((bRam00000000064701dc & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_0606d9b0);
                        FUN_028c25b8(PTR_DAT_06073130);
                        FUN_028c25b8(PTR_DAT_0608d640);
                        FUN_028c25b8(PTR_DAT_06072c18);
                        FUN_028c25b8(PTR_DAT_0606e950);
                        FUN_028c25b8(PTR_DAT_0606d8f8);
                        FUN_028c25b8(PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */);
                        FUN_028c25b8(PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */);
                        FUN_028c25b8(PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */);
                        FUN_028c25b8(PTR_DAT_0608d638 /* "EVENT" */);
                        bRam00000000064701dc = 1;
                      }
                      puVar3 = PTR_DAT_0606d8f8;
                      uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&stack0xffffffffffffffac);
                      uVar14 = System_String__Format_4d38604
                                         (*(undefined8 *)puVar5,uVar9,uVar14,lVar15,0);
                      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar14,0);
                      lVar10 = *(long *)puVar4;
                      if (*(int *)(lVar10 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar10 = *(long *)puVar4;
                      }
                      uVar14 = **(undefined8 **)(lVar10 + 0xb8);
                      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar3);
                      }
                      uVar17 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
                      puVar2 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
                      if ((uVar17 & 1) != 0) {
                        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
                        return;
                      }
                      lVar10 = ElephantSDK_EventData__CreateEventData_2ddab10();
                      if (lVar10 != 0) {
                        *(undefined8 *)(lVar10 + 0x110) = uVar9;
                        thunk_FUN_028d9024(lVar10 + 0x110,uVar9);
                        *(undefined4 *)(lVar10 + 0x118) = uVar8;
                        lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                        if (lVar11 != 0) {
                          *(undefined4 *)(lVar10 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
                          uVar17 = System_String__IsNullOrEmpty_4d38190(uVar22,0);
                          if ((uVar17 & 1) != 0) {
                            lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                            if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
                            uVar22 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
                          }
                          *(undefined8 *)(lVar10 + 0x120) = uVar22;
                          thunk_FUN_028d9024(lVar10 + 0x120,uVar22);
                          *(undefined8 *)(lVar10 + 0x128) = 0;
                          lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                          if (lVar11 != 0) {
                            uVar9 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0)
                            ;
                            *(undefined8 *)(lVar10 + 0x2c0) = uVar9;
                            thunk_FUN_028d9024(lVar10 + 0x2c0);
                            if (lVar15 != 0) {
                              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                FUN_028c272c();
                              }
                              ElephantSDK_Elephant__MapParams_2de354c(lVar15,lVar10);
                            }
                            uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                            ElephantSDK_ElephantRequest___ctor_2ddaa78
                                      (uVar9,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar10);
                            lVar10 = *(long *)puVar4;
                            if (*(int *)(lVar10 + 0xe0) == 0) {
                              FUN_028c272c();
                              lVar10 = *(long *)puVar4;
                            }
                            if (**(long **)(lVar10 + 0xb8) != 0) {
                              ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                        (**(long **)(lVar10 + 0xb8),uVar9);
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
          if (*plVar19 == 0) break;
          lVar11 = *plVar20;
          plVar12 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_StageData_2a5258c
                                      (*plVar19,0);
          if (plVar12 == (long *)0x0) break;
          lVar16 = *plVar12;
          lVar15 = *(long *)puVar5;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == lVar15) {
                puVar13 = (undefined8 *)(lVar16 + (long)(*piVar18 + 0xe) * 0x10 + 0x138);
                goto LAB_02a47200;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar12,lVar15,0xe);
LAB_02a47200:
          uVar8 = (*(code *)*puVar13)(plVar12,iVar21,puVar13[1]);
          if (lVar11 == 0) break;
          lVar15 = *(long *)(lVar11 + 0x10);
          lVar16 = *(long *)puVar2;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar15 == 0) break;
          uVar1 = *(uint *)(lVar11 + 0x18);
          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = uVar8;
          }
          else {
            System_Collections_Generic_List_int___AddWithResize_358b53c
                      (lVar11,uVar8,
                       *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          lVar11 = *plVar19;
          iVar21 = iVar21 + 1;
        } while (lVar11 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

