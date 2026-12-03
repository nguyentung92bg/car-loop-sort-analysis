/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$ToTeamInfo
_Project_Scripts_Backend_Models_TeamInfo_o* _Project_Scripts_Backend_Services_TeamServiceExtensions__ToTeamInfo (ElephantSocial_Team_Model_Response_TeamResponse_o* teamResponse, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$ToTeamInfo
   _Project_Scripts_Backend_Models_TeamInfo_o*
   _Project_Scripts_Backend_Services_TeamServiceExtensions__ToTeamInfo
   (ElephantSocial_Team_Model_Response_TeamResponse_o* teamResponse, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamServiceExtensions__ToTeamInfo_2cd8894(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646f985 & 1) == 0) {
                    /* try { // try from 02dd88b4 to 02ed88bb has its CatchHandler @ 02dd8b6c */
    FUN_028c25b8(PTR_DAT_06078db8);
    bRam000000000646f985 = 1;
  }
  if ((param_1 == 0) ||
     (uVar1 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x38),0),
     (uVar1 & 1) != 0)) {
                    /* try { // try from 02dd88d4 to 02ed88df has its CatchHandler @ 02dd8b68 */
    uVar2 = 0;
  }
  else {
    uVar3 = ElephantSocial_Team_TeamService__FromTeamResponse_2c1c688(param_1,0);
                    /* try { // try from 02dd88fc to 02ed8903 has its CatchHandler @ 02dd8b60 */
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
    _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce45e8(uVar2,uVar3,0);
  }
                    /* try { // try from 02dd8918 to 02ed891f has its CatchHandler @ 02dd8b4c */
  return uVar2;
}

