/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogGiveUpClicked
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogGiveUpClicked (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t reason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogGiveUpClicked
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogGiveUpClicked
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t reason, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogGiveUpClicked_293bd68
               (undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06074040 /* "fail_reason" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_06074228 /* "giveup_clicked" */);
    FUN_028c25b8(PTR_DAT_060741c8 /* "level_retry" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    FUN_028c25b8(PTR_DAT_060741d0 /* "go_home" */);
    bRam000000000646d9c9 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
      (lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar7 != 0)) &&
     (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
    _GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio_2962580(lVar7,0);
    lVar7 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar7 != 0) {
      lVar7 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
      if (lVar7 == 0) goto LAB_02a3c104;
      _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar7,2,0);
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      uStack_40 = 0;
      uStack_38 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_40,0,0,0);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                (uStack_40,uStack_38,0);
      uStack_50 = 0;
      uStack_48 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_50,1,0,0);
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                (uStack_50,uStack_48,0);
      puVar2 = PTR_DAT_06073130;
      lVar7 = *(long *)PTR_DAT_06073130;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar8 = **(undefined8 **)(lVar7 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
      if ((uVar6 & 1) != 0) {
        lVar7 = ElephantSDK_Params__New_2dd9498(0);
        uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                          ();
        if (lVar7 == 0) goto LAB_02a3c104;
        ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar8,0);
        puVar1 = (undefined8 *)PTR_DAT_060741c8 /* "level_retry" */;
        if (param_2 != 3) {
          puVar1 = (undefined8 *)PTR_DAT_060741d0 /* "go_home" */;
        }
        uVar8 = ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074040 /* "fail_reason" */,*puVar1,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
                  (uVar8,lVar7);
        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578
                          (0);
        ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar4,0);
        uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
        ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar4,0);
        uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                          (param_1,lVar7);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
                  (uVar8,lVar7);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
                  (param_1,lVar7);
        fVar9 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                 ();
        ElephantSDK_Params__Set_2ddc84c((double)fVar9,lVar7,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                  (param_1,lVar7);
        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
          FUN_028c272c();
        }
        ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074228 /* "giveup_clicked" */,uVar3,lVar7,uVar5,0);
      }
      return;
    }
  }
LAB_02a3c104:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

