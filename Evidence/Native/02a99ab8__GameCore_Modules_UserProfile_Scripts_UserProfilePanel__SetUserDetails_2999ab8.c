/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetUserDetails
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUserDetails (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetUserDetails
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUserDetails
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o*
   player, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUserDetails_2999ab8
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06076ba0;
  if ((bRam000000000646dd72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06076bb0);
    FUN_028c25b8(PTR_DAT_06076ba0);
    FUN_028c25b8(PTR_DAT_06076b68);
    bRam000000000646dd72 = 1;
  }
  uStack_48 = 0;
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 == 0) goto LAB_02a99ef0;
  *(long *)(lVar3 + 0x10) = param_1;
  thunk_FUN_028d9024((long *)(lVar3 + 0x10),param_1);
  plVar11 = (long *)(lVar3 + 0x28);
  *plVar11 = param_2;
  thunk_FUN_028d9024(plVar11,param_2);
  uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((*plVar11 == 0) && ((uVar4 & 1) == 0)) {
    return;
  }
  lVar5 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData_29994f0
                    (param_1);
  uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((uVar4 & 1) == 0) {
    if (*plVar11 == 0) goto LAB_02a99ef0;
    uVar6 = *(undefined8 *)(*plVar11 + 0x28);
  }
  else {
    uVar6 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  }
  puVar12 = (undefined8 *)(lVar3 + 0x18);
  *puVar12 = uVar6;
  thunk_FUN_028d9024(puVar12);
  uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((uVar4 & 1) == 0) {
    if (*plVar11 == 0) goto LAB_02a99ef0;
    uStack_50 = *(undefined4 *)(*plVar11 + 0x38);
    uStack_60 = *(undefined8 *)PTR_DAT_06076ba8;
    uStack_58 = 0xffffffffffffffff;
    uVar6 = System_Enum__ToString_4ee9418(&uStack_60,0);
  }
  else {
    uVar6 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  }
  uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((uVar4 & 1) == 0) {
    if (*plVar11 == 0) goto LAB_02a99ef0;
    uVar2 = *(undefined4 *)(*plVar11 + 0x38);
  }
  else {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (lVar7 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_06074708), lVar7 == 0)) goto LAB_02a99ef0;
    uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar7,0);
  }
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((uVar4 & 1) == 0) {
    uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled_29fb128
                      (0);
    uVar8 = 0;
    if ((uVar4 & 1) != 0) {
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      lVar7 = lVar3;
      puVar10 = (undefined8 *)PTR_DAT_06076bb0;
      goto LAB_02a99d0c;
    }
  }
  else {
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    lVar7 = param_1;
    puVar10 = (undefined8 *)PTR_DAT_06076b68;
LAB_02a99d0c:
    System_Action___ctor_4e298ac(uVar8,lVar7,*puVar10,0);
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (*(long *)(param_1 + 0x58),*puVar12,uVar6,uVar8,*(undefined8 *)PTR_DAT_06076ac8);
    uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                      (param_1);
    if ((uVar4 & 1) == 0) {
      if (*plVar11 == 0) goto LAB_02a99ef0;
      uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(*plVar11 + 0x3c));
      uVar6 = _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(&uStack_48,0);
    }
    else {
      uVar6 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
    }
    if (*(long *)(param_1 + 0x58) != 0) {
      _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__SetBadge_29a8eec
                (*(long *)(param_1 + 0x58),uVar6,0);
      lVar7 = *(long *)(param_1 + 0x68);
      uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                        (param_1);
      if ((uVar4 & 1) == 0) {
        if (*plVar11 == 0) goto LAB_02a99ef0;
        uVar6 = *(undefined8 *)(*plVar11 + 0x10);
      }
      else {
        uVar6 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
      }
      if (lVar7 != 0) {
        _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                  (lVar7,uVar6,*(undefined4 *)(lVar3 + 0x20),0,0);
        uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                          (param_1);
        if ((uVar4 & 1) == 0) {
          if (*plVar11 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = _Project_Scripts_Backend_Services_TeamServiceExtensions__ToTeamInfo_2cd8894
                              (*(undefined8 *)(*plVar11 + 0x50),0);
          }
        }
        else {
          uVar6 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
        }
        _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetTeamInfo_2999f44(param_1,uVar6);
        uVar8 = *(undefined8 *)(param_1 + 0x70);
        uVar6 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetAccountCreateDateString_299a050
                          (param_1,lVar5);
        puVar1 = PTR_DAT_060711c8;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060711c8);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar6,0,0);
        uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                          (param_1);
        if ((uVar4 & 1) == 0) {
          if (lVar5 == 0) {
            iVar9 = 1;
          }
          else {
            iVar9 = *(int *)(lVar5 + 0x18);
          }
        }
        else {
          if ((**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) ||
             (lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0), lVar3 == 0))
          goto LAB_02a99ef0;
          iVar9 = *(int *)(lVar3 + 0x18) + 1;
        }
        uStack_48 = CONCAT44(iVar9,(undefined4)uStack_48);
        uVar8 = *(undefined8 *)(param_1 + 0x78);
        uVar6 = System_Int32__ToString_4eb01e8((long)&uStack_48 + 4,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar6,0,0);
        return;
      }
    }
  }
LAB_02a99ef0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

