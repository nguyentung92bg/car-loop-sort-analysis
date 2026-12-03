/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$RemoveState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__RemoveState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$RemoveState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__RemoveState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, int32_t state,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__RemoveState_2b7a10c
               (long param_1,uint param_2)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & (param_2 ^ 0xffffffff);
  return;
}

