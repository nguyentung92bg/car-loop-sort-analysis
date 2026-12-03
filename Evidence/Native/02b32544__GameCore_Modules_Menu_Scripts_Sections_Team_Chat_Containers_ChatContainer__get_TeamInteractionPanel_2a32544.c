/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.ChatContainer$$get_TeamInteractionPanel
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.ChatContainer$$get_TeamInteractionPanel
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel_2a32544
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e283 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8);
    FUN_028c25b8(PTR_DAT_06079940);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e283 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0)) &&
     ((lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0 &&
      (lVar2 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                         (lVar2,4,*(undefined8 *)PTR_DAT_06079940), lVar2 != 0)))) {
    return *(undefined8 *)(lVar2 + 0x70);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

