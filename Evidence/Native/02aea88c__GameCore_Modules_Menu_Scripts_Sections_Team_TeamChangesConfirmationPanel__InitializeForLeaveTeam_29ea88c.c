/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$InitializeForLeaveTeam
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForLeaveTeam (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$InitializeForLeaveTeam
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForLeaveTeam
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForLeaveTeam_29ea88c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e04f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078bd8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06078be0);
    FUN_028c25b8(PTR_DAT_06078be8);
    FUN_028c25b8(PTR_DAT_06078bf0);
    FUN_028c25b8(PTR_DAT_06078bf8);
    bRam000000000646e04f = 1;
  }
  puVar3 = PTR_DAT_06078bf8;
  puVar2 = PTR_DAT_06078bf0;
  plVar6 = *(long **)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
  puVar2 = PTR_DAT_06078be8;
  puVar1 = PTR_DAT_06078be0;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
    plVar6 = *(long **)(param_1 + 0x58);
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar1,*(undefined8 *)puVar2,0);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
      puVar1 = PTR_DAT_06078bd8;
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar1,0);
        if (lVar7 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar5,0);
          puVar1 = PTR_DAT_06072460;
          if ((bRam000000000646e050 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075600);
            FUN_028c25b8(PTR_DAT_06072460);
            bRam000000000646e050 = 1;
          }
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            lVar7 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                              (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06075600);
            uVar4 = 0;
            if (lVar7 != 0) {
              uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsReadyToShowLeaveTeamWarningMessage_2a56c68
                                (lVar7,0);
            }
            lVar7 = *(long *)(param_1 + 0x80);
            if (lVar7 != 0) {
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)(lVar7,uVar4 & 1);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

