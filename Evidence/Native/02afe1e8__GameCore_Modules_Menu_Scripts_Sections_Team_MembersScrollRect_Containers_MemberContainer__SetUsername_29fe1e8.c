/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUsername
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsername (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUsername
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsername
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsername_29fe1e8
               (long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
                    /* try { // try from 02afe1f8 to 02bfe28b has its CatchHandler @ 02afe534 */
  lVar4 = *(long *)(param_1 + 0x158);
  if (lVar4 != 0) {
    lVar6 = *(long *)(param_1 + 0x28);
    uVar7 = *(undefined8 *)(lVar4 + 0x18);
    uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(lVar4,0);
    uVar5 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                      (*(undefined8 *)(param_1 + 0x158),0);
    if (lVar6 != 0) {
      lVar4 = 0xf0;
      if ((uVar5 & 1) == 0) {
        lVar4 = 0x138;
      }
      _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                (lVar6,uVar7,uVar1,*(undefined8 *)(param_1 + lVar4),0,0);
      uVar5 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                        (*(undefined8 *)(param_1 + 0x158),0);
      if (((uVar5 & 1) == 0) ||
         (iVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8
                            (*(undefined8 *)(param_1 + 0x158),0), iVar2 != 0)) {
        return;
      }
      if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar3 = *(long **)(*(long *)(param_1 + 0x28) + 0x20);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a9e014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x2a8))(plVar3,*(undefined8 *)(*plVar3 + 0x2b0));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                   *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),0,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

