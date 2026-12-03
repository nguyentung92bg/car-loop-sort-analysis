/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntryExtensions$$FromTopStatEntry
_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTopStatEntry (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* entry, ElephantSocial_Team_Model_Response_TeamTopStatEntry_o* statEntry, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntryExtensions$$FromTopStatEntry
   _Project_Scripts_Backend_Models_TeamLeaderboardEntry_o*
   _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTopStatEntry
   (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* entry,
   ElephantSocial_Team_Model_Response_TeamTopStatEntry_o* statEntry, int32_t index, const
   MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTopStatEntry_2ce491c
               (long param_1,long param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 02de4928 to 02ee492b has its CatchHandler @ 02de4f2c */
                    /* try { // try from 02de4930 to 02ee493b has its CatchHandler @ 02de4f50 */
  if ((param_2 != 0) &&
     (uVar1 = ElephantSocial_Team_TeamService__FromTeamResponse_2c1c688
                        (*(undefined8 *)(param_2 + 0x38),0), param_1 != 0)) {
    *(undefined8 *)(param_1 + 0x18) = uVar1;
                    /* try { // try from 02de4950 to 02ee49e3 has its CatchHandler @ 02de4f90 */
    thunk_FUN_028d9024();
    uVar1 = *(undefined8 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

