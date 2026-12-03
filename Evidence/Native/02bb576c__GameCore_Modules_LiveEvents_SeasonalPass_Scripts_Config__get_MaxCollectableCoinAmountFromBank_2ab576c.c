/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_MaxCollectableCoinAmountFromBank
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_MaxCollectableCoinAmountFromBank (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_MaxCollectableCoinAmountFromBank
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_MaxCollectableCoinAmountFromBank
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_MaxCollectableCoinAmountFromBank_2ab576c
              (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* try { // try from 02bb5774 to 02cb59df has its CatchHandler @ 02bb5774
                       catch() { ... } // from try @ 02bb5774 with catch @ 02bb5774
                       catch() { ... } // from try @ 02bb5a94 with catch @ 02bb5774
                       catch() { ... } // from try @ 02bb5b88 with catch @ 02bb5774
                       catch() { ... } // from try @ 02bb5b98 with catch @ 02bb5774
                       catch() { ... } // from try @ 02bb5c40 with catch @ 02bb5774 */
  iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec();
  iVar1 = *(int *)(param_1 + 0x74);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar3 / iVar1;
  }
  return iVar2 * iVar1;
}

