/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_BonusBankStageCount
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankStageCount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_BonusBankStageCount
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankStageCount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankStageCount_2ab55d0
              (long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec();
  iVar1 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    iVar1 = iVar2 / *(int *)(param_1 + 0x74);
  }
  return iVar1;
}

