/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* unlocker, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* unlocker, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__SetStateObject_28ccb4c
               (long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d5be = 1;
  }
  plVar2 = (long *)(**(code **)(*param_1 + 0x188))
                             (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(plVar2,0);
  if ((uVar3 & 1) != 0) {
    if (param_3 != 0) {
      *(long *)(param_3 + 0x20) = (long)plVar2;
      thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar2);
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029ccc08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

