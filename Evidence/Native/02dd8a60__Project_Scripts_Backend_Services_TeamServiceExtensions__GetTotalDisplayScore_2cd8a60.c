/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalDisplayScore
int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalDisplayScore (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalDisplayScore
   int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalDisplayScore
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

int _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalDisplayScore_2cd8a60(void)

{
  undefined8 uVar1;
  
  uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts_2cd8938();
  return (int)((ulong)uVar1 >> 0x20) + (int)uVar1;
}

