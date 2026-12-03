/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$<get_AvailablePendingMembers>b__118_0
bool _Project_Scripts_Backend_Services_TeamService___get_AvailablePendingMembers_b__118_0 (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$<get_AvailablePendingMembers>b__118_0
   bool _Project_Scripts_Backend_Services_TeamService___get_AvailablePendingMembers_b__118_0
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_TeamMember_o*
   member, const MethodInfo* method); */

uint _Project_Scripts_Backend_Services_TeamService___get_AvailablePendingMembers_b__118_0_2cca8a4
               (long param_1,long param_2)

{
  uint uVar1;
  
  if ((bRam000000000646f947 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073170);
    bRam000000000646f947 = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x68) != 0)) {
    uVar1 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x10),
                       *(undefined8 *)PTR_DAT_06073170);
    return ~uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

