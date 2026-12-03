/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$MoveToBottom
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__MoveToBottom (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b0dc14) */
/* WARNING: Removing unreachable block (ram,0x02b0dc1c) */
/* WARNING: Removing unreachable block (ram,0x02b0dc24) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$MoveToBottom
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__MoveToBottom
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__MoveToBottom_2a0d6f8
               (long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea_2a0da48(param_1,0);
  if ((bRam000000000646e190 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e190 = 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
        (lVar1 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar1 == 0)) ||
       (lVar1 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar1,0), lVar1 == 0)) {
LAB_02b0dc50:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar1 + 0x48) == 4) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                        (param_1);
      if ((lVar1 == 0) ||
         (UnityEngine_Behaviour__set_enabled_5864cc8(lVar1,1,0), *(long *)(param_1 + 0x30) == 0))
      goto LAB_02b0dc50;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc();
      do {
        uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                          (param_1,param_2 & 1);
      } while ((uVar2 & 1) != 0);
    }
  }
  return;
}

