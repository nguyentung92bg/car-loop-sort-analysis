/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$DecreaseDurability
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__DecreaseDurability (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$DecreaseDurability
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__DecreaseDurability
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, int32_t amount, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__DecreaseDurability_28d6ed8
               (long *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  if (*(int *)((long)param_1 + 0x3c) < 1) {
    return;
  }
  uVar1 = *(int *)((long)param_1 + 0x3c) - param_2;
  lVar2 = *param_1;
  *(uint *)((long)param_1 + 0x3c) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (0 < (int)uVar1) {
                    /* WARNING: Could not recover jumptable at 0x029d6f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x1b8))(param_1,*(undefined8 *)(lVar2 + 0x1c0));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x029d6f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x1c8))(param_1,*(undefined8 *)(lVar2 + 0x1d0));
  return;
}

