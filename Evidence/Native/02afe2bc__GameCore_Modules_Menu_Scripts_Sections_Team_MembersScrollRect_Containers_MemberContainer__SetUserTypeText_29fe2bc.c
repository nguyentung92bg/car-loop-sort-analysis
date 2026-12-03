/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUserTypeText
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeText (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUserTypeText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeText_29fe2bc
               (long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  
  if ((bRam000000000646e108 & 1) == 0) {
                    /* try { // try from 02afe2e0 to 02bfe2e7 has its CatchHandler @ 02afe530 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060793b8);
    FUN_028c25b8(PTR_DAT_060793c0);
                    /* try { // try from 02afe2fc to 02bfe2ff has its CatchHandler @ 02afe52c */
    FUN_028c25b8(PTR_DAT_060793c8);
    FUN_028c25b8(PTR_DAT_060793d0);
    bRam000000000646e108 = 1;
  }
                    /* try { // try from 02afe31c to 02bfe34f has its CatchHandler @ 02afe54c */
  if ((*(long *)(param_1 + 0x158) != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    iVar3 = *(int *)(*(long *)(param_1 + 0x158) + 0x28);
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0);
    if (lVar6 != 0) {
      if (iVar3 == 1) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar6,0);
        return;
      }
      UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
      puVar4 = PTR_DAT_060711c8;
      if (*(long *)(param_1 + 0x158) != 0) {
        uVar13 = *(undefined8 *)(param_1 + 0x38);
        iVar3 = *(int *)(*(long *)(param_1 + 0x158) + 0x28);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        bVar5 = iVar3 != 3;
        puVar1 = (undefined8 *)PTR_DAT_060793d0;
        if (bVar5) {
          puVar1 = (undefined8 *)PTR_DAT_060793b8;
        }
        puVar2 = (undefined8 *)PTR_DAT_060793c0;
        if (bVar5) {
          puVar2 = (undefined8 *)PTR_DAT_060793c8;
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*puVar1,*puVar2,0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar13,uVar7,0,0);
        plVar14 = *(long **)(param_1 + 0x38);
        uVar8 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                          (*(undefined8 *)(param_1 + 0x158),0);
        if ((uVar8 & 1) == 0) {
          puVar9 = (undefined4 *)(param_1 + 0x140);
          puVar10 = (undefined4 *)(param_1 + 0x144);
          puVar11 = (undefined4 *)(param_1 + 0x148);
                    /* try { // try from 02afe42c to 02bfe433 has its CatchHandler @ 02afe4ec */
          puVar12 = (undefined4 *)(param_1 + 0x14c);
        }
        else {
                    /* try { // try from 02afe40c to 02bfe417 has its CatchHandler @ 02afe548 */
          puVar9 = (undefined4 *)(param_1 + 0xf8);
          puVar10 = (undefined4 *)(param_1 + 0xfc);
          puVar11 = (undefined4 *)(param_1 + 0x100);
          puVar12 = (undefined4 *)(param_1 + 0x104);
        }
        if (plVar14 != (long *)0x0) {
                    /* try { // try from 02afe444 to 02bfe44f has its CatchHandler @ 02afe4e8 */
          (**(code **)(*plVar14 + 0x2a8))
                    (*puVar9,*puVar10,*puVar11,*puVar12,plVar14,*(undefined8 *)(*plVar14 + 0x2b0));
          plVar14 = *(long **)(param_1 + 0x68);
                    /* try { // try from 02afe464 to 02bfe46f has its CatchHandler @ 02afe534 */
          uVar8 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                            (*(undefined8 *)(param_1 + 0x158),0);
          if ((uVar8 & 1) == 0) {
            puVar9 = (undefined4 *)(param_1 + 0x118);
            puVar10 = (undefined4 *)(param_1 + 0x11c);
                    /* try { // try from 02afe488 to 02bfe48f has its CatchHandler @ 02afe4e0 */
            puVar11 = (undefined4 *)(param_1 + 0x120);
            puVar12 = (undefined4 *)(param_1 + 0x124);
          }
          else {
            puVar9 = (undefined4 *)(param_1 + 0xd0);
            puVar10 = (undefined4 *)(param_1 + 0xd4);
            puVar11 = (undefined4 *)(param_1 + 0xd8);
            puVar12 = (undefined4 *)(param_1 + 0xdc);
          }
          if (plVar14 != (long *)0x0) {
                    /* try { // try from 02afe4a0 to 02bfe4ab has its CatchHandler @ 02afe4dc */
                    /* try { // try from 02afe4b0 to 02bfe4b3 has its CatchHandler @ 02afe544 */
                    /* try { // try from 02afe4b4 to 02bfe4b7 has its CatchHandler @ 02afe538 */
                    /* try { // try from 02afe4b8 to 02bfe4bb has its CatchHandler @ 02afe540 */
                    /* try { // try from 02afe4bc to 02bfe4bf has its CatchHandler @ 02afe53c */
                    /* WARNING: Could not recover jumptable at 0x02afe4c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02afe4c0 to 02bfe4c7 has its CatchHandler @ 02afe54c */
            (**(code **)(*plVar14 + 0x2a8))
                      (*puVar9,*puVar10,*puVar11,*puVar12,plVar14,*(undefined8 *)(*plVar14 + 0x2b0))
            ;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

