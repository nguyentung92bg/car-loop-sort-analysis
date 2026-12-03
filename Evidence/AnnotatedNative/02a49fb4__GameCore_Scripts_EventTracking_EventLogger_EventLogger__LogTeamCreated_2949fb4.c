/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCreated
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCreated (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCreated
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCreated
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCreated_2949fb4
               (undefined8 param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 auStack_28 [2];
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06074cb8 /* "team_frame_id" */);
    FUN_028c25b8(PTR_DAT_06074cc0 /* "required_level" */);
    FUN_028c25b8(PTR_DAT_06074cc8 /* "team_created" */);
    FUN_028c25b8(PTR_DAT_06074cd0 /* "team_avatar_id" */);
    FUN_028c25b8(PTR_DAT_06074cd8 /* "Public" */);
    FUN_028c25b8(PTR_DAT_06074ce0 /* "team_name" */);
    FUN_028c25b8(PTR_DAT_06074ce8 /* "team_description" */);
    FUN_028c25b8(PTR_DAT_06074cf0 /* "Private" */);
    FUN_028c25b8(PTR_DAT_06074cf8 /* "team_type" */);
    FUN_028c25b8(PTR_DAT_06074d00 /* "capacity_fill_rate" */);
    bRam000000000646da7c = 1;
  }
  auStack_28[0] = 0;
  if ((**(char **)(*(long *)puVar2 + 0xb8) == '\0') &&
     (lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0), lVar4 != 0)) {
    lVar5 = ElephantSDK_Params__New_2dd9498(0);
    uVar6 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4(lVar4,0);
    if (lVar5 != 0) {
      puVar1 = (undefined8 *)PTR_DAT_06074cf0 /* "Private" */;
      if ((uVar6 & 1) == 0) {
        puVar1 = (undefined8 *)PTR_DAT_06074cd8 /* "Public" */;
      }
      lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074cf8 /* "team_type" */,*puVar1,0);
      uVar7 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(lVar4,0);
      if (lVar5 != 0) {
        lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074ce0 /* "team_name" */,uVar7,0);
        auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar4,0);
        uVar7 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
        if (lVar5 != 0) {
          lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074cd0 /* "team_avatar_id" */,uVar7,0);
          auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar4,0);
          uVar7 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c
                            (auStack_28,0);
          if (lVar5 != 0) {
            lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074cb8 /* "team_frame_id" */,uVar7,0);
            lVar8 = _Project_Scripts_Backend_Models_TeamInfo__get_Description_2ce4320(lVar4,0);
            if (lVar8 == 0) {
              lVar8 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
            }
            if (lVar5 != 0) {
              lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074ce8 /* "team_description" */,lVar8,0)
              ;
              uVar3 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar4,0);
              if (lVar5 != 0) {
                lVar4 = ElephantSDK_Params__Set_2dd94e8
                                  (lVar5,*(undefined8 *)PTR_DAT_06074cc0 /* "required_level" */,uVar3,0);
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate_2949c00
                          ();
                if (lVar4 != 0) {
                  uVar7 = ElephantSDK_Params__Set_2ddc84c(lVar4,*(undefined8 *)PTR_DAT_06074d00 /* "capacity_fill_rate" */,0);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                            (param_1,*(undefined8 *)PTR_DAT_06074cc8 /* "team_created" */,uVar7,0);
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
  return;
}

