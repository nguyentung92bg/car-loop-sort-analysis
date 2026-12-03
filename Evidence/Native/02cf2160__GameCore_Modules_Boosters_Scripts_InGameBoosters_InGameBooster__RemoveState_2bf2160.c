/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$RemoveState
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__RemoveState (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$RemoveState
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__RemoveState
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__RemoveState_2bf2160
               (long param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & (param_2 ^ 0xffffffff);
  return;
}

