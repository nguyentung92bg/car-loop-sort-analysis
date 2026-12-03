/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_310B6FC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_310B6FC* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__Initialize_object__310b6fc
               (long *param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  long *plVar2;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071f08);
    FUN_028c25b8(PTR_DAT_06079b38);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 == (long *)0x0) {
LAB_0320b788:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_0320b788;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b38) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071f08 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071f08)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_0320b7e8;
    }
  }
  param_3 = (long *)0x0;
LAB_0320b7e8:
  plVar2 = (long *)(**(code **)(*param_1 + 0x188))();
  if (param_3 != (long *)0x0) {
    param_3[4] = (long)plVar2;
    thunk_FUN_028d9024(param_3 + 4,plVar2);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029e4db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

