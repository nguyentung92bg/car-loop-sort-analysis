/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetTeamInfo
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetTeamInfo (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetTeamInfo
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetTeamInfo
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetTeamInfo_2999f44
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 auStack_28 [2];
  
  if ((bRam000000000646dd73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dd73 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  auStack_28[0] = 0;
  if (param_2 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0xe8);
    uVar2 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(param_2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(param_2,0);
    lVar4 = *(long *)(param_1 + 0xf0);
    uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
    uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_28,0);
    if (lVar4 == 0) goto LAB_02a9a04c;
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (lVar4,uVar2,uVar3,0,*(undefined8 *)PTR_DAT_06076ac8);
  }
  if (*(long *)(param_1 + 0xe0) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xe0),param_2 != 0,0);
    return;
  }
LAB_02a9a04c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

