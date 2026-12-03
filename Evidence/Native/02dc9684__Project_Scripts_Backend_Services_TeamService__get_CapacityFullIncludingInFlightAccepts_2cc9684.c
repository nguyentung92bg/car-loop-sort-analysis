/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CapacityFullIncludingInFlightAccepts
bool _Project_Scripts_Backend_Services_TeamService__get_CapacityFullIncludingInFlightAccepts (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CapacityFullIncludingInFlightAccepts
   bool _Project_Scripts_Backend_Services_TeamService__get_CapacityFullIncludingInFlightAccepts
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_CapacityFullIncludingInFlightAccepts_2cc9684
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x20);
                    /* try { // try from 02dc9688 to 02ec969f has its CatchHandler @ 02dc96e8 */
  if (lVar1 != 0) {
                    /* try { // try from 02dc96a0 to 02ec96d7 has its CatchHandler @ 02dc90e8 */
    return *(int *)(lVar1 + 0x20) <= *(int *)(param_1 + 0x70) + *(int *)(lVar1 + 0x24);
  }
  return false;
}

