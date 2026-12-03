/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, int32_t initializationPurpose, ElephantSocial_Team_TeamMember_o* userInfo, bool showTeamDetailsPanel, System_String_o* openSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, int32_t
   initializationPurpose, ElephantSocial_Team_TeamMember_o* userInfo, bool showTeamDetailsPanel,
   System_String_o* openSource, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Initialize_29e0f6c
               (long *param_1,undefined4 param_2,undefined8 param_3,byte param_4,long param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
                    /* try { // try from 02ae0f90 to 02be0fff has its CatchHandler @ 02ae0f90
                       catch() { ... } // from try @ 02ae0f90 with catch @ 02ae0f90
                       catch() { ... } // from try @ 02ae1218 with catch @ 02ae0f90
                       catch() { ... } // from try @ 02ae130c with catch @ 02ae0f90
                       catch() { ... } // from try @ 02ae1370 with catch @ 02ae0f90
                       catch() { ... } // from try @ 02ae1454 with catch @ 02ae0f90 */
  if ((bRam000000000646e04a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078890);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e04a = 1;
  }
  *(byte *)(param_1 + 0x12) = param_4 & 1;
  param_1[0x13] = param_5;
  thunk_FUN_028d9024(param_1 + 0x13,param_5);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetAvatar_29ea140
            (param_1,param_2,param_3);
                    /* try { // try from 02ae1000 to 02be1017 has its CatchHandler @ 02ae1340 */
  if ((param_1[0x10] != 0) &&
     (lVar4 = UnityEngine_GameObject__get_gameObject_5868fe0(param_1[0x10],0), lVar4 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
                    /* try { // try from 02ae1020 to 02be102b has its CatchHandler @ 02ae1338 */
    switch(param_2) {
    case 0:
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForPromotion_29ea2a4
                (param_1,param_3);
      break;
    case 1:
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForDemotion_29ea49c
                (param_1,param_3);
      break;
    case 2:
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForKickOut_29ea694
                (param_1,param_3);
      break;
    case 3:
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForLeaveTeam_29ea88c
                (param_1);
    }
    puVar3 = PTR_DAT_06078890;
    puVar2 = PTR_DAT_060713b0;
    if (param_1[9] != 0) {
                    /* try { // try from 02ae107c to 02be107f has its CatchHandler @ 02ae1314 */
      lVar4 = *(long *)(param_1[9] + 0x100);
                    /* try { // try from 02ae1084 to 02be108f has its CatchHandler @ 02ae131c */
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02ae10a4 to 02be116f has its CatchHandler @ 02ae133c */
      if (lVar4 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
        if (param_1[6] != 0) {
          lVar4 = *(long *)(param_1[6] + 0x100);
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
          if (lVar4 != 0) {
            uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
              bRam000000000648113c = 1;
            }
            lVar6 = *(long *)(lVar4 + 0x18);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x10);
              lVar9 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                  puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar8 = uVar5;
                  thunk_FUN_028d9024(puVar8,uVar5);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar6,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar4 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

