/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.TeamAvatarsPanel$$get_IsSaveRequired
bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__get_IsSaveRequired (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.TeamAvatarsPanel$$get_IsSaveRequired
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__get_IsSaveRequired
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__get_IsSaveRequired_29fa748
          (long param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  plVar1 = *(long **)(param_1 + 0x60);
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    plVar1 = *(long **)(param_1 + 0x68);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02afa788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

