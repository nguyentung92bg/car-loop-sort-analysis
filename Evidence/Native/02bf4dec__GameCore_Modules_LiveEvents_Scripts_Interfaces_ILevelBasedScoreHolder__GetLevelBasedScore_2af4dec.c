/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ILevelBasedScoreHolder$$GetLevelBasedScore
int32_t _GameCore_Modules_LiveEvents_Scripts_Interfaces_ILevelBasedScoreHolder__GetLevelBasedScore (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ILevelBasedScoreHolder_o* __this, int32_t rank, int32_t originalScore, bool affectedByRewardMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.ILevelBasedScoreHolder$$GetLevelBasedScore
   int32_t
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_ILevelBasedScoreHolder__GetLevelBasedScore
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ILevelBasedScoreHolder_o* __this, int32_t rank,
   int32_t originalScore, bool affectedByRewardMultiplier, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_Scripts_Interfaces_ILevelBasedScoreHolder__GetLevelBasedScore_2af4dec
              (undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 5;
  if (param_2 != 2) {
    iVar2 = 1;
  }
  iVar1 = 3;
  if (param_2 != 1) {
    iVar1 = iVar2;
  }
  return iVar1 * param_3;
}

