/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetLinkedUnits
System_Collections_Generic_IEnumerable_GameUnit__o* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLinkedUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* targetHolder, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetLinkedUnits
   System_Collections_Generic_IEnumerable_GameUnit__o*
   _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLinkedUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* targetHolder,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLinkedUnits_2b65ce8
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0607fd18;
  if ((bRam000000000646ecb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd18);
    bRam000000000646ecb3 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x40) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x40),param_1);
  *(undefined8 *)(lVar3 + 0x30) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),param_2);
  return lVar3;
}

