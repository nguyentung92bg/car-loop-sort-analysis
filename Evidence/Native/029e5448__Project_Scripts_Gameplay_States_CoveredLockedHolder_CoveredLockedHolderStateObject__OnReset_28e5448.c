/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$OnReset
   void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__OnReset_28e5448
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  if ((bRam000000000646d6d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d6d2 = 1;
  }
  _Project_Scripts_Gameplay_States_BaseStateObject__OnReset_28caff8(param_1,0);
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x40),1,0);
  plVar2 = *(long **)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x298))(plVar2,*(undefined8 *)(*plVar2 + 0x2a0));
                    /* WARNING: Could not recover jumptable at 0x02e0854c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x2a8))(plVar2,*(undefined8 *)(*plVar2 + 0x2b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,0);
}

