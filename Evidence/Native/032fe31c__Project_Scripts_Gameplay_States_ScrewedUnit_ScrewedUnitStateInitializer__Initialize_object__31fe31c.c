/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_31FE31C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_31FE31C* method); */

void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__Initialize_object__31fe31c
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06071848);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 == (long *)0x0) {
LAB_032fe3a8:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_032fe3a8;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b58) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071848 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071848)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_032fe408;
    }
  }
  param_3 = (long *)0x0;
LAB_032fe408:
  if ((bRam000000000646d5fe & 1) == 0) {
    param_1 = FUN_028c25b8(PTR_DAT_060711c8,param_2,param_3,0);
    bRam000000000646d5fe = 1;
  }
  if (param_3 != (long *)0x0) {
    uVar3 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    plVar4 = (long *)_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__GetGameUnitStateObject_28d2120
                               (uVar3,uVar3);
    param_1 = 0;
    if (((plVar4 != (long *)0x0) &&
        (param_1 = UnityEngine_Component__get_transform_58657bc(plVar4,0), puVar2 = PTR_DAT_060711c8
        , param_2 != (long *)0x0)) && (param_1 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(param_1,param_2[7],0);
      uVar3 = UnityEngine_Component__get_transform_58657bc(plVar4,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar3,0);
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar4,*(undefined8 *)(*param_3 + 0x200));
                    /* WARNING: Could not recover jumptable at 0x029d2118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x218))(plVar4,param_3,param_2,*(undefined8 *)(*plVar4 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(param_1);
}

