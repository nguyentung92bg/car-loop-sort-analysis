/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$get_ExtraStarValue
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_ExtraStarValue (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$get_ExtraStarValue
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_ExtraStarValue
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_ExtraStarValue_2b79940
              (long param_1)

{
  if (0 < *(int *)(param_1 + 0x20)) {
    return *(int *)(param_1 + 0x18) * (*(int *)(param_1 + 0x20) + -1);
  }
  return 0;
}

