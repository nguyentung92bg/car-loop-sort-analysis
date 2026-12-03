/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.ChatContainer$$get_TeamChat
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamChat (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.ChatContainer$$get_TeamChat
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamChat
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamChat_2a325e0
          (void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel_2a32544
                    ();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar1 + 0x38) != 0) {
    return *(undefined8 *)(*(long *)(lVar1 + 0x38) + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar1,0);
}

