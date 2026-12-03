/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$InitializeMembersLayout
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__InitializeMembersLayout (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$InitializeMembersLayout
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__InitializeMembersLayout
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__InitializeMembersLayout_29ee37c
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_06077350;
  if ((bRam000000000646e06f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077350);
    bRam000000000646e06f = 1;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(uVar2,0);
  if ((*(long *)(param_1 + 0x58) != 0) && (*(long *)(param_1 + 0x138) != 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x138) + 0x60) =
         *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x10);
    thunk_FUN_028d9024();
    plVar3 = *(long **)(param_1 + 0x138);
    uVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos_2cd85ec
                      (*(undefined8 *)(param_1 + 0x58),0);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02aee424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 600))(0,plVar3,uVar2,0,*(undefined8 *)(*plVar3 + 0x260));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

