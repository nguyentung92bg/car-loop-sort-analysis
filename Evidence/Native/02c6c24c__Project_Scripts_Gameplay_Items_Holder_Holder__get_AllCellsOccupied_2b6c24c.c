/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_AllCellsOccupied
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_AllCellsOccupied
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied_2b6c24c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_0607fe18;
  if ((bRam000000000646ecf6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607feb0);
    FUN_028c25b8(PTR_DAT_0607fe28);
    FUN_028c25b8(PTR_DAT_0607feb8);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ecf6 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x30);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fe28);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607feb8,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
    uVar2 = System_Collections_Generic_List_object___Exists_35b3e1c
                      (lVar5,lVar6,*(undefined8 *)PTR_DAT_0607feb0);
    return ~uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

