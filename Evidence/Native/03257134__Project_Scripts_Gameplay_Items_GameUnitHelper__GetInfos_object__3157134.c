/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfos<object>
System_Collections_Generic_IEnumerable_T__o* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object_ (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, int32_t usageType, const MethodInfo_3157134* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfos<object>
   System_Collections_Generic_IEnumerable_T__o*
   _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object_
   (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, int32_t usageType, const
   MethodInfo_3157134* method); */

long _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_object__3157134
               (undefined8 param_1,undefined4 param_2,long param_3)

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
  _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfos_d__5_object____ctor_47397dc
            (lVar1,0xfffffffe,*(undefined8 *)(*(long *)(param_3 + 0x38) + 8));
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x28),param_1);
    *(undefined4 *)(lVar1 + 0x34) = param_2;
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

