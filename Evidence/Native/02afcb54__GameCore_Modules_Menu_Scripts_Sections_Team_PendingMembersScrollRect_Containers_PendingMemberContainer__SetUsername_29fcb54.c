/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetUsername
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetUsername (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetUsername
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetUsername
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetUsername_29fcb54
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uStack_58;
  long alStack_50 [4];
  
                    /* try { // try from 02afcb58 to 02bfcb63 has its CatchHandler @ 02afcd54 */
  lVar5 = *(long *)(param_1 + 0x88);
  if (lVar5 != 0) {
                    /* try { // try from 02afcb68 to 02bfcb7b has its CatchHandler @ 02afcd50 */
    lVar6 = *(long *)(param_1 + 0x28);
    uVar8 = *(undefined8 *)(lVar5 + 0x18);
    uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(lVar5,0);
    puVar1 = PTR_DAT_060711c8;
    if (lVar6 != 0) {
      if ((bRam000000000646dd8f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        bRam000000000646dd8f = 1;
      }
      alStack_50[1] = 0;
      uStack_58 = (ulong)uVar4;
      alStack_50[0] = lVar6;
      thunk_FUN_028d9024(alStack_50,lVar6);
      alStack_50[1] = 0;
      thunk_FUN_028d9024(alStack_50 + 1,0);
      iVar2 = (int)uStack_58;
      uVar9 = *(undefined8 *)(lVar6 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar8,0,0);
      plVar7 = *(long **)(lVar6 + 0x28);
      uVar8 = _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedHeader_8_0_299dd50
                        (lVar6,&uStack_58);
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 0x1a8))(plVar7,uVar8,*(undefined8 *)(*plVar7 + 0x1b0));
        bVar3 = *(int *)(lVar6 + 0x48) != (int)uStack_58;
        if (iVar2 == 0) {
          if (bVar3) {
            if ((*(long *)(lVar6 + 0x30) == 0) ||
               (lVar5 = *(long *)(*(long *)(lVar6 + 0x30) + 0x38), lVar5 == 0)) goto LAB_02a97804;
            Coffee_UIEffects_UIEffect__Clear_2d3a914(lVar5,0);
          }
          if ((*(long *)(lVar6 + 0x30) == 0) ||
             (lVar5 = *(long *)(*(long *)(lVar6 + 0x30) + 0x40), lVar5 == 0)) goto LAB_02a97804;
          *(undefined4 *)(lVar5 + 0x4c) = 0;
          Coffee_UIEffects_UIEffectTweener__Stop_2d4379c(lVar5,0);
        }
        else {
          if (bVar3) {
            plVar7 = *(long **)(lVar6 + 0x30);
            uVar8 = _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedEffectPreset_8_1_299ddd8
                              (lVar6,&uStack_58);
            if (plVar7 == (long *)0x0) goto LAB_02a97804;
            (**(code **)(*plVar7 + 0x1a8))(plVar7,uVar8,*(undefined8 *)(*plVar7 + 0x1b0));
          }
          if ((*(long *)(lVar6 + 0x30) == 0) ||
             (lVar5 = *(long *)(*(long *)(lVar6 + 0x30) + 0x40), lVar5 == 0)) goto LAB_02a97804;
          *(undefined4 *)(lVar5 + 0x4c) = 1;
          Coffee_UIEffects_UIEffectTweener__Play_2d432f4(lVar5,1,0);
        }
        *(int *)(lVar6 + 0x48) = (int)uStack_58;
        return;
      }
LAB_02a97804:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

