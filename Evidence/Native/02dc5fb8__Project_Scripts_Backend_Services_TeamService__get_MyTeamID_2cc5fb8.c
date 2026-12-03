/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamID
System_String_o* _Project_Scripts_Backend_Services_TeamService__get_MyTeamID (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamID
   System_String_o* _Project_Scripts_Backend_Services_TeamService__get_MyTeamID
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02dc5fb8 to 02ec5fbf has its CatchHandler @ 02dc6258 */
  lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* try { // try from 02dc5fd0 to 02ec5fd3 has its CatchHandler @ 02dc6244 */
                    /* try { // try from 02dc5fd4 to 02ec5fef has its CatchHandler @ 02dc6254 */
  if ((lVar1 == 0) ||
     (lVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(lVar1,0), lVar1 == 0)) {
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
    }
  }
  return lVar1;
}

