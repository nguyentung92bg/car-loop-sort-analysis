/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$CompareSuggestedTeams
int32_t _Project_Scripts_Backend_Services_TeamService__CompareSuggestedTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* a, ElephantSocial_Team_Team_o* b, float maxEffectiveHelp, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$CompareSuggestedTeams
   int32_t _Project_Scripts_Backend_Services_TeamService__CompareSuggestedTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* a,
   ElephantSocial_Team_Team_o* b, float maxEffectiveHelp, const MethodInfo* method); */

ulong _Project_Scripts_Backend_Services_TeamService__CompareSuggestedTeams_2cca538
                (undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uStack_24;
  
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 0x20);
    if (iVar3 < 1) {
      iVar3 = 0x32;
    }
    if (param_4 != 0) {
      iVar2 = *(int *)(param_4 + 0x20);
      if (iVar2 < 1) {
        iVar2 = 0x32;
      }
      if (*(int *)(param_3 + 0x24) < iVar3 == *(int *)(param_4 + 0x24) < iVar2) {
        uStack_24 = _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeamScore_2cca610
                              (param_2,param_4);
        _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeamScore_2cca610
                  (param_1,param_2,param_3);
        uVar4 = System_Single__CompareTo_4ec53e4(&uStack_24,0);
      }
      else {
        uVar1 = 1;
        if (*(int *)(param_3 + 0x24) < iVar3) {
          uVar1 = 0xffffffff;
        }
        uVar4 = (ulong)uVar1;
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

