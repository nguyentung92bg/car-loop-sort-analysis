/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetGroup
System_Collections_Generic_IEnumerable_GameUnit__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, System_Nullable_int__o lineIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetGroup
   System_Collections_Generic_IEnumerable_GameUnit__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   System_Nullable_int__o lineIndex, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_2b6bbd4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607fe98;
  if ((bRam000000000646ecf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe98);
    bRam000000000646ecf0 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_d__46___ctor_2c802c8(lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    *(undefined8 *)(lVar2 + 0x48) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x48),param_2);
    *(undefined8 *)(lVar2 + 0x38) = param_3;
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

