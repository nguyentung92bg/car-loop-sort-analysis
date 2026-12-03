/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ResetExpectedUnitID
void _Project_Scripts_Gameplay_Items_Holder_Holder__ResetExpectedUnitID (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ResetExpectedUnitID
   void _Project_Scripts_Gameplay_Items_Holder_Holder__ResetExpectedUnitID
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__ResetExpectedUnitID_2b744e0(long param_1)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646ed36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080010);
    FUN_028c25b8(PTR_DAT_06080018);
    bRam000000000646ed36 = 1;
  }
  puVar1 = PTR_DAT_06080018;
  if (*(long *)(param_1 + 0xf0) != 0) {
    System_Collections_Generic_HashSet_Int32Enum___Clear_4ad13e8
              (*(long *)(param_1 + 0xf0),*(undefined8 *)PTR_DAT_06080010);
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    System_ValueTuple_object__int__object____ctor_3e2a8a4
              (&uStack_38,0,0,*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)puVar1);
    *(undefined8 *)(param_1 + 0xe8) = uStack_28;
    *(undefined8 *)(param_1 + 0xe0) = uStack_30;
    *(undefined8 *)(param_1 + 0xd8) = uStack_38;
    thunk_FUN_028d9024(param_1 + 0xd8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

