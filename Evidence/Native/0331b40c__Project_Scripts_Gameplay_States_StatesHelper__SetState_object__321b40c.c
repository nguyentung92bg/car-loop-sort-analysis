/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$SetState<object>
void _Project_Scripts_Gameplay_States_StatesHelper__SetState_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, _Project_Scripts_Gameplay_States_BaseState_o* baseState, const MethodInfo_321B40C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$SetState<object>
   void _Project_Scripts_Gameplay_States_StatesHelper__SetState_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder,
   _Project_Scripts_Gameplay_States_BaseState_o* baseState, const MethodInfo_321B40C* method); */

void _Project_Scripts_Gameplay_States_StatesHelper__SetState_object__321b40c
               (undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
  if ((param_3 != 0) &&
     (plVar2 = (long *)_Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbcc4
                                 (param_1,*(undefined8 *)(param_3 + 0x18),0), plVar2 != (long *)0x0)
     ) {
    lVar3 = *(long *)(*(long *)(param_4 + 0x38) + 8);
    lVar1 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar3 = thunk_FUN_0287a254(param_3,lVar3);
    lVar5 = *(long *)(*(long *)(param_4 + 0x38) + 8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar3,lVar5);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar5);
      }
    }
    lVar3 = thunk_FUN_02863270(*(undefined8 *)
                                (*plVar2 + (ulong)*(ushort *)(lVar1 + 0x50) * 0x10 + 0x140),lVar1);
                    /* WARNING: Could not recover jumptable at 0x0331b500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 8))(plVar2,param_2,lVar4,lVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

