/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_3240820* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_3240820* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize___Il2CppFullySharedGenericType__3240820
               (long param_1,int param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
                    /* try { // try from 03340838 to 0344085f has its CatchHandler @ 03340ba0 */
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar6 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_060881f0);
    plVar6 = *(long **)(param_4 + 0x38);
    if (plVar6 == (long *)0x0) {
                    /* try { // try from 03340874 to 0344087f has its CatchHandler @ 03340b90 */
      FUN_028afdac(param_4);
      plVar6 = *(long **)(param_4 + 0x38);
    }
  }
  lVar5 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar6 + 0xfc) + 0xf & 0x1fffffff0);
                    /* try { // try from 03340898 to 0344090b has its CatchHandler @ 03340b98 */
  if (-1 < *(int *)(*plVar6 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar5,param_3);
  plVar6 = (long *)thunk_FUN_02879f80(*plVar6,lVar5);
  if (plVar6 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060881f0 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060881f0)) {
      plVar4 = (long *)(param_1 + 0x20);
      *plVar4 = (long)plVar6;
      thunk_FUN_028d9024(plVar4);
      if (*plVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_IsMyTeam_2ce4848(*plVar4,0);
                    /* try { // try from 03340920 to 0344092b has its CatchHandler @ 03340b9c */
      uVar3 = uVar3 & 1;
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetRank_2a3c674
                (param_1,param_2 + 1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetBackgroundSprite_2a3cb44
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamName_2a3c694
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamAvatar_2a3c770
                (param_1,0);
                    /* try { // try from 03340964 to 0344098b has its CatchHandler @ 03340bb0 */
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetCapacityText_2a3c81c
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetScoreText_2a3c9fc
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTextColors_2a3ca90
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetScoreBackgroundSprite_2a3ccb4
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetInteractable_2a3cce8
                (param_1,1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__AddOnClickListener_2a3cd08
                (param_1,0);
    }
  }
                    /* try { // try from 033409c0 to 034409c7 has its CatchHandler @ 03340ba4 */
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 033409e0 to 03440a3f has its CatchHandler @ 03340bb8 */
  __stack_chk_fail();
}

