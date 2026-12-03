/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_CompleteRatio
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CompleteRatio (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_CompleteRatio
   float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CompleteRatio
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CompleteRatio_2b79d7c
                (long param_1)

{
  int iVar1;
  
  if ((bRam000000000646ed78 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    bRam000000000646ed78 = 1;
  }
  iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                    (param_1);
  if (*(long *)(param_1 + 0x18) != 0) {
    return (float)iVar1 / (float)*(int *)(*(long *)(param_1 + 0x18) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

