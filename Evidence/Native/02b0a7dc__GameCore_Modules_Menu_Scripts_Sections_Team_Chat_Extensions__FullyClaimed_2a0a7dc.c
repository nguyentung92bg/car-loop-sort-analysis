/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$FullyClaimed
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$FullyClaimed
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed
   (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
               (long param_1)

{
  if ((bRam000000000646e177 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646e177 = 1;
  }
  if ((param_1 != 0) && (*(long *)(param_1 + 0x50) != 0)) {
    return *(int *)(param_1 + 0x48) <= *(int *)(*(long *)(param_1 + 0x50) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

