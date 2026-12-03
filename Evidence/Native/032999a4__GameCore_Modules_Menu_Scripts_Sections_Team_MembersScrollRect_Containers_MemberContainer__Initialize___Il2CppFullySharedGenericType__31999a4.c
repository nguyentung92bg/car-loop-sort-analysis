/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_31999A4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const
   MethodInfo_31999A4* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__Initialize___Il2CppFullySharedGenericType__31999a4
               (long param_1,int param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar6 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06088d18);
    plVar6 = *(long **)(param_4 + 0x38);
    if (plVar6 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar6 = *(long **)(param_4 + 0x38);
    }
  }
  lVar4 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar6 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar6 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar4,param_3);
  plVar6 = (long *)thunk_FUN_02879f80(*plVar6,lVar4);
  if (plVar6 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06088d18 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06088d18)) {
      *(long **)(param_1 + 0x158) = plVar6;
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
      uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                        (*(undefined8 *)(param_1 + 0x158),0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetRankIndicator_29feab0
                (param_1,param_2 + 1,uVar3 & 1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetAvatar_29fead0
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetBackgroundSprite_29feb34
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__ConfigureButtonInteraction_29feb80
                (param_1,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x58),0,0);
      if (*(long *)(param_1 + 0x58) != 0) {
        lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar4 != 0) {
          lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                     *(undefined4 *)(lVar5 + 0x14),lVar4,0);
          goto LAB_03299b90;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_03299b90:
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

