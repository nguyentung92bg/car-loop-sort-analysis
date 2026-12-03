/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, int32_t index, Il2CppObject* info, const MethodInfo_3199800* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, int32_t index, Il2CppObject* info, const MethodInfo_3199800* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize_object__3199800
               (long param_1,int param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  
  if ((bRam00000000064713c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d18);
    bRam00000000064713c3 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06088d18 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06088d18))
    {
      *(long **)(param_1 + 0x158) = param_3;
      thunk_FUN_028d9024(param_1 + 0x158);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsername_29fe1e8
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeText_29fe2bc
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeIcon_29fe4c8
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsernameHeightWithPassType_29fe508
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetLevelText_29fe5b8
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetHelpText_29fe710
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetGrandLeagueScoreText_29fe888
                (param_1,0);
      uVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                        (*(undefined8 *)(param_1 + 0x158),0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetRankIndicator_29feab0
                (param_1,param_2 + 1,uVar2 & 1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetAvatar_29fead0
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetBackgroundSprite_29feb34
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__ConfigureButtonInteraction_29feb80
                (param_1,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x58),0,0);
      if (*(long *)(param_1 + 0x58) != 0) {
        lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar3 != 0) {
          if (pcRam0000000006480e40 == (code *)0x0) {
            pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
          }
          (*pcRam0000000006480e40)(lVar3,&stack0xffffffffffffffd0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

