/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$DecreaseDurability
void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__DecreaseDurability (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, int32_t amount, System_Action_o* onImpact, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$DecreaseDurability
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__DecreaseDurability
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, int32_t amount, System_Action_o* onImpact, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__DecreaseDurability_2ce90c8
               (long param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 auStack_8 [8];
  
  if (0 < *(int *)(param_1 + 0x3c)) {
    uVar1 = *(int *)(param_1 + 0x3c) - param_2;
    *(uint *)(param_1 + 0x3c) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 < 1) {
      auStack_8[0] = _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayReveal_2ce910c
                               (param_1,param_3);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_8,0);
    }
  }
  return;
}

