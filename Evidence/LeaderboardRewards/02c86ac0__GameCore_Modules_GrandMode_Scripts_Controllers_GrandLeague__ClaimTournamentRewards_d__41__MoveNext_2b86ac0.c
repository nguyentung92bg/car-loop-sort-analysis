/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague.<ClaimTournamentRewards>d__41$$MoveNext
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_d__41__MoveNext (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_d__41_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague.<ClaimTournamentRewards>d__41$$MoveNext
   void 
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_d__41__MoveNext
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_d__41_o
   __this, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_d__41__MoveNext_2b86ac0
               (int *param_1)

{
  undefined *puVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int iStack_34;
  
                    /* try { // try from 02c86acc to 02d86ad7 has its CatchHandler @ 02c86db8 */
  if ((bRam000000000646ee01 & 1) == 0) {
                    /* try { // try from 02c86aec to 02d86b07 has its CatchHandler @ 02c86db0 */
    FUN_028c25b8(PTR_DAT_06080520);
    FUN_028c25b8(PTR_DAT_06073738);
    FUN_028c25b8(PTR_DAT_06073740);
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02c86b24 to 02d86b27 has its CatchHandler @ 02c86da8 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c86b2c to 02d86b37 has its CatchHandler @ 02c86dac */
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* try { // try from 02c86b4c to 02d86c17 has its CatchHandler @ 02c86dc8 */
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06080528);
    FUN_028c25b8(PTR_DAT_06080298);
    FUN_028c25b8(PTR_DAT_06073750);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646ee01 = 1;
  }
  iStack_34 = 0;
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  auStack_70._0_8_ = 0;
  auStack_70._8_8_ = 0;
  auVar14 = ZEXT816(0);
  lVar11 = *(long *)(param_1 + 4);
  if (*param_1 == 0) {
                    /* try { // try from 02c86ec4 to 02d86ed3 has its CatchHandler @ 02c86ed4 */
    auStack_60 = *(undefined1 (*) [16])(param_1 + 6);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
                    /* catch() { ... } // from try @ 02c86de0 with catch @ 02c86ed4
                       catch() { ... } // from try @ 02c86ec4 with catch @ 02c86ed4 */
    *param_1 = -1;
  }
  else {
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0x10) == '\0')) {
      iVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetMainRacerRankIndex_2b85a40
                        (lVar11);
      auVar14._8_8_ = auStack_70._8_8_;
      auVar14._0_8_ = auStack_70._0_8_;
      if (iVar3 < 0) goto LAB_02c870b4;
      auStack_50._0_8_ = 0;
      System_Nullable_int____ctor_37d569c(auStack_50,iVar3,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02c86c28 to 02d86caf has its CatchHandler @ 02c86dc4 */
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward_2b7dbe8
                        (lVar11,auStack_50._0_8_);
      plVar12 = (long *)(lVar11 + 0x30);
      *plVar12 = lVar4;
      thunk_FUN_028d9024(plVar12);
      if (*plVar12 != 0) {
        _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                  (*(undefined8 *)(*plVar12 + 0x18),0x6b,1,0,*(undefined8 *)PTR_DAT_06072a10);
      }
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined1 *)(lVar4 + 0x10) = 1;
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = System_DateTime__get_UtcNow_4e937d0(0);
                    /* try { // try from 02c86cb0 to 02d86d57 has its CatchHandler @ 02c86a44 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                        (uVar5,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar4 + 0x38) = uVar5;
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
      iStack_34 = iVar3 + 1;
      uVar5 = System_Int32__ToString_4eb01e8(&iStack_34,0);
      lVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(lVar11)
      ;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c8712c to 02d87133 has its CatchHandler @ 02c87468 */
        FUN_028c284c();
      }
      iStack_34 = *(int *)(lVar6 + 0x18);
      uVar7 = System_Int32__ToString_4eb01e8(&iStack_34,0);
      uVar5 = System_String__Concat_4d380d0(uVar5,*(undefined8 *)PTR_DAT_060727b8,uVar7,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar4 + 0x40) = uVar5;
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x40));
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
      lVar6 = *plVar12;
                    /* try { // try from 02c86d58 to 02d86d5f has its CatchHandler @ 02c86da4 */
      if (lVar6 == 0) {
                    /* try { // try from 02c870ec to 02d870ef has its CatchHandler @ 02c87440 */
        uVar5 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      else {
                    /* try { // try from 02c86d70 to 02d86d7b has its CatchHandler @ 02c86da0 */
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar6,0);
      }
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar4 + 0x48) = uVar5;
                    /* try { // try from 02c86d94 to 02d86d97 has its CatchHandler @ 02c86dc0 */
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x48));
                    /* try { // try from 02c86d98 to 02d86d9b has its CatchHandler @ 02c86dbc */
                    /* try { // try from 02c86d9c to 02d86d9f has its CatchHandler @ 02c86db4 */
                    /* catch() { ... } // from try @ 02c86d70 with catch @ 02c86da0
                       try { // try from 02c86da0 to 02d86ddf has its CatchHandler @ 02c86a44 */
                    /* catch() { ... } // from try @ 02c86d58 with catch @ 02c86da4 */
                    /* catch() { ... } // from try @ 02c86b24 with catch @ 02c86da8 */
                    /* catch() { ... } // from try @ 02c86b2c with catch @ 02c86dac */
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 02c86aec with catch @ 02c86db0 */
                    /* catch() { ... } // from try @ 02c86d9c with catch @ 02c86db4 */
                    /* catch() { ... } // from try @ 02c86acc with catch @ 02c86db8 */
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtRewardClaimed_2940f30
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),iVar3 + 1,0);
                    /* catch() { ... } // from try @ 02c86d98 with catch @ 02c86dbc */
                    /* catch() { ... } // from try @ 02c86d94 with catch @ 02c86dc0 */
      _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__SaveData_2b85050(lVar11);
    }
                    /* catch() { ... } // from try @ 02c86c28 with catch @ 02c86dc4 */
                    /* catch() { ... } // from try @ 02c86b4c with catch @ 02c86dc8 */
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14(lVar11)
    ;
    lVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14(lVar11)
    ;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c86de0 to 02d86df7 has its CatchHandler @ 02c86ed4 */
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = ElephantSocial_Tournament_Tournament__get_EndTime_2c079dc(*(long *)(lVar6 + 0x18),0);
                    /* try { // try from 02c86df8 to 02d86ec3 has its CatchHandler @ 02c86a44 */
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_70 = System_DateTimeOffset__FromUnixTimeMilliseconds_4e9775c(uVar5,0);
    uVar5 = System_DateTimeOffset__get_DateTime_4e968cc(auStack_70,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(uVar5,uVar5);
    }
    auVar14 = _Project_Scripts_Backend_Models_Tourney__ClaimTournamentResult_2ce5498(lVar4,uVar5,0);
    if ((*(byte *)(*(long *)(*(long *)PTR_DAT_06073750 + 0x20) + 0x135) & 1) == 0) {
      FUN_028afd50();
    }
    auStack_50 = auVar14;
    thunk_FUN_028d9024(auStack_50,0);
    auStack_60 = auStack_50;
    uVar8 = FUN_024f45a0(auStack_60,*(undefined8 *)PTR_DAT_06073740);
    auVar14 = auStack_70;
    if ((uVar8 & 1) == 0) {
      *param_1 = 0;
      *(undefined1 (*) [16])(param_1 + 6) = auStack_60;
      thunk_FUN_028d9024(param_1 + 6,0);
      FUN_02c8e650(param_1 + 2,auStack_60,param_1,*(undefined8 *)PTR_DAT_06080520);
      return;
    }
  }
                    /* try { // try from 02c86ed8 to 02d86edb has its CatchHandler @ 02c86ee4 */
  uVar5 = auStack_60._0_8_;
                    /* try { // try from 02c86edc to 02d86ee7 has its CatchHandler @ 02c86a44 */
  if ((long *)auStack_60._0_8_ == (long *)0x0) {
    if (auStack_60[8] == '\0') goto LAB_02c870b4;
  }
  else {
                    /* catch() { ... } // from try @ 02c86ed8 with catch @ 02c86ee4 */
    uVar2 = auStack_60._10_2_;
    lVar4 = *(long *)(*(long *)PTR_DAT_06073738 + 0x20);
                    /* try { // try from 02c86ef4 to 02d86fb7 has its CatchHandler @ 02c86ef4
                       catch() { ... } // from try @ 02c86ef4 with catch @ 02c86ef4
                       catch() { ... } // from try @ 02c87324 with catch @ 02c86ef4
                       catch() { ... } // from try @ 02c873d0 with catch @ 02c86ef4
                       catch() { ... } // from try @ 02c87434 with catch @ 02c86ef4
                       catch() { ... } // from try @ 02c874d0 with catch @ 02c86ef4
                       catch() { ... } // from try @ 02c875b4 with catch @ 02c86ef4 */
    auStack_70 = auVar14;
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 0x28);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar6 = *(long *)uVar5;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar4) {
          puVar9 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c86f70;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(uVar5,lVar4,0);
LAB_02c86f70:
    uVar8 = (*(code *)*puVar9)(uVar5,uVar2,puVar9[1]);
    auVar14 = auStack_70;
    if ((uVar8 & 1) == 0) goto LAB_02c870b4;
  }
  auStack_70 = auVar14;
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(lVar11);
  puVar1 = PTR_DAT_06080298;
  lVar6 = *(long *)PTR_DAT_06080298;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
    lVar6 = *(long *)puVar1;
  }
                    /* try { // try from 02c86fb8 to 02d86fbf has its CatchHandler @ 02c86fec */
  lVar13 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
  if (lVar13 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
                    /* try { // try from 02c86fe8 to 02d86feb has its CatchHandler @ 02c86ff0 */
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
                    /* catch() { ... } // from try @ 02c86fb8 with catch @ 02c86fec */
                    /* catch() { ... } // from try @ 02c86fe8 with catch @ 02c86ff0 */
    System_Predicate_object____ctor_3873ed0(lVar13,uVar5,*(undefined8 *)PTR_DAT_06080528,0);
    plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar12 = lVar13;
                    /* try { // try from 02c87018 to 02d87023 has its CatchHandler @ 02c87490 */
    thunk_FUN_028d9024(plVar12,lVar13);
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                    (lVar4,lVar13,*(undefined8 *)PTR_DAT_060745c0);
  if (iVar3 == 0) {
                    /* try { // try from 02c8703c to 02d8703f has its CatchHandler @ 02c87470 */
                    /* try { // try from 02c87040 to 02d8704f has its CatchHandler @ 02c87494 */
    lVar4 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c87120 to 02d87127 has its CatchHandler @ 02c8747c */
      FUN_028c284c();
    }
    _GameCore_Scripts_Data_PlayerContentData__IncreaseStat_2960ed0(lVar4,5,1,0);
  }
  lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__EndTournament_2b84a6c();
                    /* try { // try from 02c8706c to 02d8706f has its CatchHandler @ 02c87488 */
  lVar6 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
                    /* try { // try from 02c87080 to 02d8708b has its CatchHandler @ 02c8744c */
  lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14(lVar11);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  uVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar11);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentFinished_2940160
            (lVar6,uVar7,uVar5,0);
  _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ResetCaches_2b85b54(lVar11);
  auVar14 = auStack_70;
LAB_02c870b4:
  *param_1 = -2;
  auStack_70 = auVar14;
  FUN_029d9e5c(param_1 + 2,0);
  return;
}

