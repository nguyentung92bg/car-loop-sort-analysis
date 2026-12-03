/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassUnclaimedRewardsClaimed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassUnclaimedRewardsClaimed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassUnclaimedRewardsClaimed
   void 
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassUnclaimedRewardsClaimed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassUnclaimedRewardsClaimed_29436e8
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646da20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06074728 /* "final_step" */);
    FUN_028c25b8(PTR_DAT_060747f0 /* "battle_pass_unclaimed_rewards_claimed" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    bRam000000000646da20 = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) == '\0') {
    uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
    uVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                      (param_1);
    puVar3 = PTR_DAT_06073130;
    lVar15 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar15 + 0xe0) == 0) {
      FUN_028c272c(lVar15);
      lVar15 = *(long *)puVar3;
    }
    uVar16 = **(undefined8 **)(lVar15 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
    if ((uVar10 & 1) != 0) {
      lVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
      if ((lVar15 != 0) && (*(long *)(lVar15 + 0x20) != 0)) {
        iVar1 = *(int *)(*(long *)(lVar15 + 0x20) + 0x50);
        lVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214()
        ;
        if ((lVar15 != 0) &&
           ((*(long *)(lVar15 + 0x20) != 0 &&
            (lVar15 = *(long *)(*(long *)(lVar15 + 0x20) + 0x40), lVar15 != 0)))) {
          iVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                            (lVar15,0);
          if (iVar8 <= iVar1) {
            iVar1 = iVar8;
          }
          lVar15 = ElephantSDK_Params__New_2dd9498(0);
          plVar11 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                      ();
          if (((plVar11 != (long *)0x0) &&
              (uVar16 = (**(code **)(*plVar11 + 600))(plVar11,*(undefined8 *)(*plVar11 + 0x260)),
              lVar15 != 0)) &&
             (lVar15 = ElephantSDK_Params__Set_2dd97e4
                                 (lVar15,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar16,0), lVar15 != 0)) {
            lVar15 = ElephantSDK_Params__Set_2dd94e8(lVar15,*(undefined8 *)PTR_DAT_06074728 /* "final_step" */,iVar1,0)
            ;
            if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06072c18);
            }
            puVar3 = PTR_DAT_06072c18;
            uVar16 = *(undefined8 *)PTR_DAT_060747f0 /* "battle_pass_unclaimed_rewards_claimed" */;
            if ((bRam00000000064701cf & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06072c18);
              bRam00000000064701cf = 1;
            }
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar6 = PTR_DAT_0608d638 /* "EVENT" */;
            puVar5 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
            puVar4 = PTR_DAT_06073130;
            puVar3 = PTR_DAT_0606e950;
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
            puVar2 = PTR_DAT_0606d8f8;
            uStack_54 = uVar7;
            uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
            uVar12 = System_String__Format_4d38604(*(undefined8 *)puVar5,uVar16,uVar12,lVar15,0);
            ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar12,0);
            lVar13 = *(long *)puVar4;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar4;
            }
            uVar12 = **(undefined8 **)(lVar13 + 0xb8);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
            puVar3 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
            if ((uVar10 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c();
              }
              UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
              return;
            }
            lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
            if (lVar13 != 0) {
              *(undefined8 *)(lVar13 + 0x110) = uVar16;
              thunk_FUN_028d9024(lVar13 + 0x110,uVar16);
              *(undefined4 *)(lVar13 + 0x118) = uVar7;
              lVar14 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
              if (lVar14 != 0) {
                *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar14 + 0x10);
                uVar10 = System_String__IsNullOrEmpty_4d38190(uVar9,0);
                if ((uVar10 & 1) != 0) {
                  lVar14 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                  if ((lVar14 == 0) || (*(long *)(lVar14 + 0x20) == 0)) goto LAB_02ee0684;
                  uVar9 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x18);
                }
                *(undefined8 *)(lVar13 + 0x120) = uVar9;
                thunk_FUN_028d9024(lVar13 + 0x120,uVar9);
                *(undefined8 *)(lVar13 + 0x128) = 0;
                lVar14 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                if (lVar14 != 0) {
                  uVar9 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar14,0);
                  *(undefined8 *)(lVar13 + 0x2c0) = uVar9;
                  thunk_FUN_028d9024(lVar13 + 0x2c0);
                  if (lVar15 != 0) {
                    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    ElephantSDK_Elephant__MapParams_2de354c(lVar15,lVar13);
                  }
                  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                  ElephantSDK_ElephantRequest___ctor_2ddaa78
                            (uVar9,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar13);
                  lVar15 = *(long *)puVar4;
                  if (*(int *)(lVar15 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar15 = *(long *)puVar4;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar15 + 0xb8),uVar9);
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
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

