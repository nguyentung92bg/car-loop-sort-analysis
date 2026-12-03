/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetLevelText (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetLevelText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetLevelText_29fe5b8
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uStack_28;
  
  if ((bRam000000000646e10a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e10a = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x158) != 0) {
    uVar8 = *(undefined8 *)(param_1 + 0x70);
    uStack_28 = _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0
                          (*(undefined4 *)(*(long *)(param_1 + 0x158) + 0x40),0);
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_28,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar2,0,0);
    lVar9 = *(long *)(param_1 + 0x70);
                    /* try { // try from 02afe64c to 02bfe65b has its CatchHandler @ 02afe65c */
    uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                      (*(undefined8 *)(param_1 + 0x158),0);
    if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02afe660 with catch @ 02afe66c */
      puVar4 = (undefined4 *)(param_1 + 0x128);
      puVar5 = (undefined4 *)(param_1 + 300);
      puVar6 = (undefined4 *)(param_1 + 0x130);
      puVar7 = (undefined4 *)(param_1 + 0x134);
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0xe0);
                    /* catch() { ... } // from try @ 02afe568 with catch @ 02afe65c
                       catch() { ... } // from try @ 02afe64c with catch @ 02afe65c */
      puVar5 = (undefined4 *)(param_1 + 0xe4);
                    /* try { // try from 02afe660 to 02bfe663 has its CatchHandler @ 02afe66c */
      puVar6 = (undefined4 *)(param_1 + 0xe8);
                    /* try { // try from 02afe664 to 02bfe66f has its CatchHandler @ 02afdd84 */
      puVar7 = (undefined4 *)(param_1 + 0xec);
    }
    if (lVar9 != 0) {
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                (*puVar4,*puVar5,*puVar6,*puVar7,lVar9,0);
      plVar10 = *(long **)(param_1 + 0x68);
      uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                        (*(undefined8 *)(param_1 + 0x158),0);
      if ((uVar3 & 1) == 0) {
        puVar4 = (undefined4 *)(param_1 + 0x118);
        puVar5 = (undefined4 *)(param_1 + 0x11c);
        puVar6 = (undefined4 *)(param_1 + 0x120);
        puVar7 = (undefined4 *)(param_1 + 0x124);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0xd0);
        puVar5 = (undefined4 *)(param_1 + 0xd4);
        puVar6 = (undefined4 *)(param_1 + 0xd8);
        puVar7 = (undefined4 *)(param_1 + 0xdc);
      }
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 0x2a8))
                  (*puVar4,*puVar5,*puVar6,*puVar7,plVar10,*(undefined8 *)(*plVar10 + 0x2b0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

