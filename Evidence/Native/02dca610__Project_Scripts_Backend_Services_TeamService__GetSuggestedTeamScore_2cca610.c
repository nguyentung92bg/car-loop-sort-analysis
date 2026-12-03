/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetSuggestedTeamScore
float _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeamScore (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, float maxEffectiveHelp, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02dca6bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetSuggestedTeamScore
   float _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeamScore
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, float
   maxEffectiveHelp, const MethodInfo* method); */

float _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeamScore_2cca610
                (float param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_3 != 0) {
    iVar1 = *(int *)(param_3 + 0x20);
    if (iVar1 < 1) {
      iVar1 = 0x32;
    }
    fVar2 = (float)*(int *)(param_3 + 0x24) / (float)iVar1;
    fVar4 = 0.0;
    if ((fVar2 < 0.0) || ((fVar4 = 1.0, fVar2 <= 1.0 && (fVar4 = fVar2, fVar2 <= 0.75)))) {
      fVar4 = fVar4 / 0.75;
    }
    else {
      fVar4 = (1.0 - fVar4) * 4.0;
    }
    fVar2 = 0.0;
    if (0.0 < param_1) {
      fVar2 = (float)_Project_Scripts_Backend_Services_TeamService__GetEffectiveHelp_2cca49c();
      fVar2 = (fVar2 / param_1) * _UNK_012b5b78;
    }
    fVar3 = fVar4 * _UNK_012b5e14;
    if (fVar4 < 0.0) {
      fVar3 = 0.0;
    }
    return fVar3 + fVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

