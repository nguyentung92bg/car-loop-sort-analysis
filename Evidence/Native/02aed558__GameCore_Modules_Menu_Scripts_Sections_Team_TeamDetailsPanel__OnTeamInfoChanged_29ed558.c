/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$OnTeamInfoChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__OnTeamInfoChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$OnTeamInfoChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__OnTeamInfoChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__OnTeamInfoChanged_29ed558
               (long *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_28;
  
                    /* try { // try from 02aed564 to 02bed577 has its CatchHandler @ 02aed74c */
  if ((bRam000000000646e067 & 1) == 0) {
                    /* try { // try from 02aed57c to 02bed587 has its CatchHandler @ 02aed748 */
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02aed588 to 02bed593 has its CatchHandler @ 02aed744 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02aed594 to 02bed5a3 has its CatchHandler @ 02aed740 */
    bRam000000000646e067 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if ((char)param_1[0xd] != '\0') {
                    /* try { // try from 02aed624 to 02bed62f has its CatchHandler @ 02aed778 */
    return;
  }
                    /* try { // try from 02aed5b0 to 02bed5b7 has its CatchHandler @ 02aed73c */
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02aed5b8 to 02bed5c3 has its CatchHandler @ 02aed738 */
  if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02aed5c8 to 02bed5d3 has its CatchHandler @ 02aed734 */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02aed5e8 to 02bed5ef has its CatchHandler @ 02aed730 */
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
                    /* try { // try from 02aed600 to 02bed60b has its CatchHandler @ 02aed72c */
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar4,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (param_2 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(param_2 + 0x10);
    }
                    /* try { // try from 02aed644 to 02bed64b has its CatchHandler @ 02aed780 */
    if ((bRam000000000646e06a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06078b08);
      FUN_028c25b8(PTR_DAT_06073898);
      FUN_028c25b8(PTR_DAT_0606d978);
      FUN_028c25b8(PTR_DAT_0606da48);
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_06072530);
      bRam000000000646e06a = 1;
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetLoadingImageState_29ed854
              (param_1,0);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) {
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_28,*(undefined4 *)(*(long *)(lVar4 + 0x40) + 0x18),
                 *(undefined8 *)PTR_DAT_0606d978);
      if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
        if ((param_1[0x25] == 0) ||
           (lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1[0x25],0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
        _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetContentFieldState_29ed920
                  (param_1,1,lVar4);
        puVar1 = PTR_DAT_06070fe0;
        lVar4 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
        if (lVar4 == 0) {
          return;
        }
        (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),1,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
    }
    lVar4 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar4 != 0) {
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__GetOperationFailedMessage_29edea8
                        ();
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
    }
    auVar6 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar6._0_8_,auVar6._8_8_,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02aed64c to 02bed65b has its CatchHandler @ 02aed774 */
  FUN_028c284c();
}

