/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$RemoveState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__RemoveState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$RemoveState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__RemoveState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t state,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__RemoveState_2b79aac
               (long param_1,uint param_2)

{
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & (param_2 ^ 0xffffffff);
  return;
}

