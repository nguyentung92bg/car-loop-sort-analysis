/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$DecreaseDurability
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__DecreaseDurability (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$DecreaseDurability
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__DecreaseDurability
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, int32_t amount,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__DecreaseDurability_28edc44
               (long *param_1,int param_2)

{
  uint uVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029edb98 with catch @ 029edc48
                        */
  if (0 < (int)param_1[8]) {
    uVar1 = (int)param_1[8] - param_2;
    *(uint *)(param_1 + 8) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x029edc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
      return;
    }
  }
  return;
}

