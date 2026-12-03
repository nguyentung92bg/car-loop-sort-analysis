/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$TryToModifyUsernameTextColor
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__TryToModifyUsernameTextColor (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$TryToModifyUsernameTextColor
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__TryToModifyUsernameTextColor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__TryToModifyUsernameTextColor_29fe26c
               (long param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  
  uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                    (*(undefined8 *)(param_1 + 0x158),0);
  if (((uVar3 & 1) == 0) ||
     (iVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8
                        (*(undefined8 *)(param_1 + 0x158),0), iVar1 != 0)) {
    return;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02afe2a4 to 02bfe2d3 has its CatchHandler @ 02afe550 */
  plVar2 = *(long **)(*(long *)(param_1 + 0x28) + 0x20);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a9e014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x2a8))(plVar2,*(undefined8 *)(*plVar2 + 0x2b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
               *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),0,0);
}

