/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndgameTournamentStarted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentStarted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSocial_Tournament_Tournament_o* tournament, _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* leagueData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndgameTournamentStarted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentStarted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   ElephantSocial_Tournament_Tournament_o* tournament,
   _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* leagueData, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndgameTournamentStarted_293fda0
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_44 [4];
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06074580 /* "end_game_started" */);
    FUN_028c25b8(PTR_DAT_060744f8 /* "start_date" */);
    FUN_028c25b8(PTR_DAT_06074508 /* "remaining_time" */);
    FUN_028c25b8(PTR_DAT_06074588 /* "egt_id" */);
    FUN_028c25b8(PTR_DAT_06074590 /* "egt_index" */);
    FUN_028c25b8(PTR_DAT_06074598 /* "is_first" */);
    FUN_028c25b8(PTR_DAT_060745a0 /* "last_egt_index" */);
    FUN_028c25b8(PTR_DAT_060745a8 /* "first_egt_index" */);
    FUN_028c25b8(PTR_DAT_060745b0 /* "participation" */);
    bRam000000000646d9fb = 1;
  }
  auStack_44[0] = 0;
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtStarted_29400f8(param_1);
  uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  if (((param_3 != 0) && (auStack_44[0] = *(int *)(param_3 + 0x60) == 1, param_2 != 0)) &&
     (*(long *)(param_2 + 0x10) != 0)) {
    iVar1 = *(int *)(*(long *)(param_2 + 0x10) + 0x14);
    lVar5 = ElephantSocial_Tournament_Tournament__GetRemainingSeconds_2c0897c(param_2,0);
    puVar2 = PTR_DAT_06073130;
    lVar8 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
      lVar8 = *(long *)puVar2;
    }
    uVar9 = **(undefined8 **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
    lVar8 = ElephantSDK_Params__New_2dd9498(0);
    lVar7 = ElephantSocial_Tournament_Tournament__get_StartTime_2c079c0(param_2,0);
    if (lVar8 != 0) {
      ElephantSDK_Params__Set_2ddc84c((double)lVar7,lVar8,*(undefined8 *)PTR_DAT_060744f8 /* "start_date" */,0);
      if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = System_Boolean__ToString_4e2cf1c(auStack_44,0);
      ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074598 /* "is_first" */,uVar9,0);
      ElephantSDK_Params__Set_2ddc84c((double)iVar1,lVar8,*(undefined8 *)PTR_DAT_06074590 /* "egt_index" */,0);
      ElephantSDK_Params__Set_2dd94e8
                (lVar8,*(undefined8 *)PTR_DAT_060745a8 /* "first_egt_index" */,*(undefined4 *)(param_3 + 100),0);
      ElephantSDK_Params__Set_2dd94e8
                (lVar8,*(undefined8 *)PTR_DAT_060745a0 /* "last_egt_index" */,*(undefined4 *)(param_3 + 0x6c),0);
      ElephantSDK_Params__Set_2dd94e8
                (lVar8,*(undefined8 *)PTR_DAT_060745b0 /* "participation" */,*(undefined4 *)(param_3 + 0x60),0);
      ElephantSDK_Params__Set_2ddc84c((double)lVar5,lVar8,*(undefined8 *)PTR_DAT_06074508 /* "remaining_time" */,0);
      if (cRam000000000646da9e == '\0') {
        FUN_028c25b8(PTR_DAT_060724a0);
        cRam000000000646da9e = '\x01';
      }
      if ((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) &&
         (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                            (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0), lVar5 != 0)) {
        ElephantSDK_Params__Set_2ddc84c
                  ((double)*(long *)(lVar5 + 0x20),lVar8,*(undefined8 *)PTR_DAT_06074588 /* "egt_id" */,0);
        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
          FUN_028c272c();
        }
        ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074580 /* "end_game_started" */,uVar3,lVar8,uVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

