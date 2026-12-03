/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntryExtensions$$FromTeam
_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTeam (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* entry, ElephantSocial_Team_Team_o* team, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntryExtensions$$FromTeam
   _Project_Scripts_Backend_Models_TeamLeaderboardEntry_o*
   _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTeam
   (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* entry, ElephantSocial_Team_Team_o* team,
   int32_t index, const MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTeam_2ce4974
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x18) = param_2;
    thunk_FUN_028d9024();
    uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetDisplayScore_2cd8a78
                      (param_2,0);
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

