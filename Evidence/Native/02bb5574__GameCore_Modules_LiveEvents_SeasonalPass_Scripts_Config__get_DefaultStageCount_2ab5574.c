/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_DefaultStageCount
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_DefaultStageCount
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
              (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((bRam000000000646e6d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c808);
    bRam000000000646e6d5 = 1;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x18);
    iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec
                      (param_1);
    iVar2 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar2 = iVar3 / *(int *)(param_1 + 0x74);
    }
    return iVar1 - iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

