/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetGrandLeagueScoreText
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetGrandLeagueScoreText (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetGrandLeagueScoreText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetGrandLeagueScoreText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetGrandLeagueScoreText_29fcd84
               (long param_1)

{
  undefined *puVar1;
  int extraout_var;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iStack_14;
  
                    /* try { // try from 02afcd90 to 02bfce5b has its CatchHandler @ 02afca9c */
  if ((bRam000000000646e0fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e0fe = 1;
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0
              (*(undefined4 *)(*(long *)(param_1 + 0x88) + 0x40),0);
    puVar1 = PTR_DAT_060711c8;
    lVar2 = *(long *)(param_1 + 0x60);
    iStack_14 = extraout_var;
    if (lVar2 != 0) {
      if (extraout_var < 1) {
        UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
        uVar4 = *(undefined8 *)(param_1 + 0x58);
        uVar3 = System_Int32__ToString_4eb01e8(&iStack_14,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar3,0,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

