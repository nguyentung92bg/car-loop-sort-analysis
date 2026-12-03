/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndgameTournamentFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSocial_Tournament_TournamentResult_o* tournamentResult, _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* leagueData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndgameTournamentFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   ElephantSocial_Tournament_TournamentResult_o* tournamentResult,
   _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* leagueData, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentFinished_2940160
               (undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 uStack_70;
  long lStack_68;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_060745d0);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_060745e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_060745f0);
    FUN_028c25b8(PTR_DAT_060745f8);
    FUN_028c25b8(PTR_DAT_06074600 /* "rewardDetails" */);
    FUN_028c25b8(PTR_DAT_06074608 /* "round" */);
    FUN_028c25b8(PTR_DAT_06074610 /* "end_game_finished" */);
    FUN_028c25b8(PTR_DAT_06074618 /* "place" */);
    FUN_028c25b8(PTR_DAT_06074588 /* "egt_id" */);
    FUN_028c25b8(PTR_DAT_06074620 /* "rewardClaimDateUnixMilliseconds" */);
    FUN_028c25b8(PTR_DAT_06074628 /* "finish_date" */);
    FUN_028c25b8(PTR_DAT_06074630 /* "score" */);
    FUN_028c25b8(PTR_DAT_06074638 /* "rewardClaimRankDetails" */);
    FUN_028c25b8(PTR_DAT_06074640 /* "first_round" */);
    FUN_028c25b8(PTR_DAT_06074648 /* "first_start_date" */);
    bRam000000000646d9fc = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtFinished_294067c(param_1);
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  if (cRam000000000646da9e == '\0') {
    FUN_028c25b8(PTR_DAT_060724a0);
    cRam000000000646da9e = '\x01';
  }
  if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) goto LAB_02a40678;
  lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8
                    (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0);
  puVar3 = PTR_DAT_060745f8;
  if ((lVar7 == 0) || (*(int *)(lVar7 + 0x18) < 1)) {
    iVar13 = -1;
LAB_02a40414:
    uVar11 = 0xffffffff;
  }
  else {
    lVar8 = *(long *)PTR_DAT_060745f8;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    lVar12 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar12 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      uVar14 = **(undefined8 **)(lVar8 + 0xb8);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
      System_Predicate_object____ctor_3873ed0(lVar12,uVar14,*(undefined8 *)PTR_DAT_060745f0,0);
      plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
      *plVar9 = lVar12;
      thunk_FUN_028d9024(plVar9,lVar12);
    }
    iVar5 = System_Collections_Generic_List_object___FindIndex_35b4048
                      (lVar7,lVar12,*(undefined8 *)PTR_DAT_060745c0);
    iVar13 = iVar5 + 1;
    if (*(int *)(lVar7 + 0x18) < 1) goto LAB_02a40414;
    lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar7,iVar5,*(undefined8 *)PTR_DAT_060745d0);
    if (lVar7 == 0) goto LAB_02a40678;
    uVar11 = *(undefined4 *)(lVar7 + 0x38);
  }
  puVar3 = PTR_DAT_06073130;
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_3 + 0x30);
    uVar2 = *(undefined4 *)(param_3 + 0x7c);
    lVar7 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    uVar14 = **(undefined8 **)(lVar7 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
    if ((uVar10 & 1) == 0) {
      return;
    }
    lVar7 = ElephantSDK_Params__New_2dd9498(0);
    dVar15 = 0.0;
    uVar14 = *(undefined8 *)PTR_DAT_06074628 /* "finish_date" */;
    if ((param_2 != 0) && (*(long *)(param_2 + 0x10) != 0)) {
      uStack_70 = 0;
      lStack_68 = 0;
      System_Nullable_long____ctor_37d5e28
                (0,&uStack_70,*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x20),
                 *(undefined8 *)PTR_DAT_060745e0);
      dVar15 = (double)lStack_68;
    }
    if (lVar7 != 0) {
      ElephantSDK_Params__Set_2ddc84c(dVar15,lVar7,uVar14,0);
      ElephantSDK_Params__Set_2ddc84c
                ((double)*(long *)(param_3 + 0x70),lVar7,*(undefined8 *)PTR_DAT_06074648 /* "first_start_date" */,0);
      ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06074618 /* "place" */,iVar13,0);
      ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06074608 /* "round" */,uVar1,0);
      ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06074640 /* "first_round" */,uVar2,0);
      ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06074630 /* "score" */,uVar11,0);
      if (cRam000000000646da9e == '\0') {
        FUN_028c25b8(PTR_DAT_060724a0);
        cRam000000000646da9e = '\x01';
      }
      if ((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) &&
         (lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                            (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0), lVar8 != 0)) {
        ElephantSDK_Params__Set_2ddc84c
                  ((double)*(long *)(lVar8 + 0x20),lVar7,*(undefined8 *)PTR_DAT_06074588 /* "egt_id" */,0);
        ElephantSDK_Params__Set_2ddc84c
                  ((double)*(long *)(param_3 + 0x38),lVar7,*(undefined8 *)PTR_DAT_06074620 /* "rewardClaimDateUnixMilliseconds" */,0);
        ElephantSDK_Params__Set_2dd97e4
                  (lVar7,*(undefined8 *)PTR_DAT_06074638 /* "rewardClaimRankDetails" */,*(undefined8 *)(param_3 + 0x40),0);
        ElephantSDK_Params__Set_2dd97e4
                  (lVar7,*(undefined8 *)PTR_DAT_06074600 /* "rewardDetails" */,*(undefined8 *)(param_3 + 0x48),0);
        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
          FUN_028c272c();
        }
        ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074610 /* "end_game_finished" */,uVar4,lVar7,uVar6,0);
        return;
      }
    }
  }
LAB_02a40678:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

