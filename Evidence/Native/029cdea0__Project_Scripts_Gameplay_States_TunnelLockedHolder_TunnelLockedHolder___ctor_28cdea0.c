/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder___ctor (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$.ctor
   void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder___ctor
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* other, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder___ctor_28cdea0
               (long param_1,undefined8 param_2,long param_3)

{
  *(undefined4 *)(param_1 + 0x48) = 0x40e00000;
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8(param_1,param_2,0x14,0);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x38);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

