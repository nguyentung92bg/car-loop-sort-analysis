/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetInteractable
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetInteractable (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool interactable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetInteractable
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetInteractable
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool
   interactable, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetInteractable_2a3cce8
               (long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x70);
  if (lVar1 != 0) {
    if (pcRam00000000064805c8 == (code *)0x0) {
      pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
    }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805c8)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

