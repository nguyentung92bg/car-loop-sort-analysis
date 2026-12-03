/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IConnectedGameUnitState$$GetConnectedGameUnits<object>
System_Collections_Generic_IEnumerable_T__o* _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGameUnits_object_ (_Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState_o* __this, const MethodInfo_315F944* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Interfaces.IConnectedGameUnitState$$GetConnectedGameUnits<object>
   System_Collections_Generic_IEnumerable_T__o*
   _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGameUnits_object_
   (_Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState_o* __this, const
   MethodInfo_315F944* method); */

long _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGameUnits_object__315f944
               (undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_2);
    plVar2 = *(long **)(param_2 + 0x38);
  }
  if ((*(byte *)(*plVar2 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGameUnits_d__7_object____ctor_47336a0
            (lVar1,0xfffffffe,*(undefined8 *)(*(long *)(param_2 + 0x38) + 8));
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x28),param_1);
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

