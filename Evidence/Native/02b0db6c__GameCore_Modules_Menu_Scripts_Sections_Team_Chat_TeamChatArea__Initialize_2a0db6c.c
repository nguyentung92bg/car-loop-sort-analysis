/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation, bool showLoading, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation,
   bool showLoading, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Initialize_2a0db6c
               (long param_1,uint param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam000000000646e190 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e190 = 1;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
      (lVar1 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar1 != 0)) &&
     (lVar1 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar1,0), lVar1 != 0)) {
    if (*(int *)(lVar1 + 0x48) != 4) {
      return;
    }
    *(undefined1 *)(param_1 + 0x20) = 1;
    lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (param_1);
    if ((lVar1 != 0) &&
       (UnityEngine_Behaviour__set_enabled_5864cc8(lVar1,1,0), *(long *)(param_1 + 0x30) != 0)) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc();
      if ((param_3 & 1) != 0) {
        if (*(long *)(param_1 + 0x28) == 0) goto LAB_02b0dc50;
        uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_AnyMessageExists_2a0abfc
                          ();
        if ((uVar2 & 1) == 0) {
          _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetActiveLoadingObject_2a0c040
                    (uVar2,1);
        }
      }
      do {
        uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                          (param_1,param_2 & 1);
      } while ((uVar2 & 1) != 0);
      return;
    }
  }
LAB_02b0dc50:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

