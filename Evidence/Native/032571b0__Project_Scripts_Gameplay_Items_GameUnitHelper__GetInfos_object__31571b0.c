/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfos<object>
System_Collections_Generic_IEnumerable_T__o* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object_ (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, int32_t type, System_Predicate_T__o* predicate, const MethodInfo_31571B0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfos<object>
   System_Collections_Generic_IEnumerable_T__o*
   _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object_
   (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, int32_t type, System_Predicate_T__o*
   predicate, const MethodInfo_31571B0* method); */

long _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object__31571b0
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_4 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_4);
    plVar2 = *(long **)(param_4 + 0x38);
  }
  if ((*(byte *)(*plVar2 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_d__4_object____ctor_473916c
            (lVar1,0xfffffffe,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x30) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x30),param_1);
    *(undefined4 *)(lVar1 + 0x28) = param_2;
    *(undefined8 *)(lVar1 + 0x40) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x40),param_3);
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

