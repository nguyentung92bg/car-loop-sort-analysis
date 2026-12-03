/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$Collect
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Collect (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$Collect
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Collect
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t count,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Collect_2b79a88
               (long param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_2;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  return;
}

