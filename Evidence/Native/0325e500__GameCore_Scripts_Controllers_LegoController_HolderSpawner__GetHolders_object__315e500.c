/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetHolders<object>
System_Collections_Generic_IEnumerable_T__o* _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object_ (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, System_Predicate_Holder__o* filter, const MethodInfo_315E500* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetHolders<object>
   System_Collections_Generic_IEnumerable_T__o*
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object_
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   System_Predicate_Holder__o* filter, const MethodInfo_315E500* method); */

long _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_3 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_3);
    plVar2 = *(long **)(param_3 + 0x38);
  }
  if ((*(byte *)(*plVar2 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_d__35_object____ctor_4738ec4
            (lVar1,0xfffffffe,*(undefined8 *)(*(long *)(param_3 + 0x38) + 8));
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x28),param_1);
    *(undefined8 *)(lVar1 + 0x38) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x38),param_2);
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

