/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_States
System_Collections_Generic_List_HolderState__o* _Project_Scripts_Gameplay_Items_Holder_Holder__get_States (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_States
   System_Collections_Generic_List_HolderState__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__get_States
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__get_States_2b6ca44(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646ecfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fec0);
    FUN_028c25b8(PTR_DAT_0607fec8);
    bRam000000000646ecfc = 1;
  }
  plVar1 = (long *)(param_1 + 200);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fec8);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar2,*(undefined8 *)PTR_DAT_0607fec0);
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

