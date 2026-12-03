/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$DecreaseDurability
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__DecreaseDurability (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$DecreaseDurability
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__DecreaseDurability
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t
   amount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__DecreaseDurability_28df2dc
               (long *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_1[8] - param_2;
  *(uint *)(param_1 + 8) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (0 < (int)uVar1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x029df300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  return;
}

