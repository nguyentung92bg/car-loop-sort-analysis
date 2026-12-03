/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetBadgeID
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetBadgeID
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID_2a0a5c0(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e173 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e173 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(param_1);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar2 & 1) != 0) {
    lVar3 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
    if (lVar3 != 0) {
      return *(long *)(lVar3 + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((((lVar3 != 0) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
       lVar3 != 0)) && (param_1 != 0)) && (*(long *)(param_1 + 0x20) != 0)) {
    lVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                      (*(undefined8 *)(lVar3 + 0x20),
                       *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),0);
    if ((lVar3 != 0) &&
       (lVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID_2cd8f30(lVar3,0)
       , lVar3 != 0)) {
      return lVar3;
    }
    lVar3 = *(long *)(param_1 + 0x20);
    uVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8(lVar3,0);
    if ((uVar2 & 1) == 0) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar3 = _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c
                        (&stack0xffffffffffffffe8,0);
    }
    else {
      lVar3 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
    }
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

