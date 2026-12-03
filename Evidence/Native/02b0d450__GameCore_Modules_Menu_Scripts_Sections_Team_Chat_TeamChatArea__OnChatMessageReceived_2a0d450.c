/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageReceived
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageReceived (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b0dc14) */
/* WARNING: Removing unreachable block (ram,0x02b0dc1c) */
/* WARNING: Removing unreachable block (ram,0x02b0dc24) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageReceived
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageReceived
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageReceived_2a0d450
               (long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam000000000646e18d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e18d = 1;
  }
  uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToShowLastMessages_2a0d4e0
                    (param_1);
  if ((uVar1 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                      (param_2);
    if ((uVar1 & 1) != 0) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea_2a0da48
                (param_1,0);
      if ((bRam000000000646e190 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070f10);
        bRam000000000646e190 = 1;
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
            (lVar2 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar2 == 0))
           || (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                                 (lVar2,0), lVar2 == 0)) {
LAB_02b0dc50:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar2 + 0x48) == 4) {
          *(undefined1 *)(param_1 + 0x20) = 1;
          lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                            (param_1);
          if ((lVar2 == 0) ||
             (UnityEngine_Behaviour__set_enabled_5864cc8(lVar2,1,0), *(long *)(param_1 + 0x30) == 0)
             ) goto LAB_02b0dc50;
          _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc
                    ();
          do {
            uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                              (param_1,1);
          } while ((uVar1 & 1) != 0);
        }
      }
      return;
    }
  }
  return;
}

