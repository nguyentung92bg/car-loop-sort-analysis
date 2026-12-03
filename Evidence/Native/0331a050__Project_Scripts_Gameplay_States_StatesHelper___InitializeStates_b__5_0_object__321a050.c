/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$<InitializeStates>b__5_0<object>
int32_t _Project_Scripts_Gameplay_States_StatesHelper___InitializeStates_b__5_0_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, Il2CppObject* state1, Il2CppObject* state2, const MethodInfo_321A050* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$<InitializeStates>b__5_0<object>
   int32_t _Project_Scripts_Gameplay_States_StatesHelper___InitializeStates_b__5_0_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, Il2CppObject* state1, Il2CppObject*
   state2, const MethodInfo_321A050* method); */

void _Project_Scripts_Gameplay_States_StatesHelper___InitializeStates_b__5_0_object__321a050
               (undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_14 = _Project_Scripts_Gameplay_States_StatesHelper__GetStatePriority_28cbed8
                          (param_1,*(undefined4 *)(param_2 + 0x10),0);
    if (param_3 != 0) {
      uVar1 = _Project_Scripts_Gameplay_States_StatesHelper__GetStatePriority_28cbed8
                        (param_1,*(undefined4 *)(param_3 + 0x10),0);
      System_Int32__CompareTo_4eb013c(&uStack_14,uVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

