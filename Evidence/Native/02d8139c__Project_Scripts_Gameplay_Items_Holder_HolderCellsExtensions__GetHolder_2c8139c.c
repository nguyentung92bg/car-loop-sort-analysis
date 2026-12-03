/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$GetHolder
_Project_Scripts_Gameplay_Items_Holder_Holder_o* _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$GetHolder
   _Project_Scripts_Gameplay_Items_Holder_Holder_o*
   _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder
   (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646f6bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646f6bc = 1;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) {
    uVar2 = 0;
  }
  else {
    lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                      (param_1,0,*(undefined8 *)PTR_DAT_060721a8);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined8 *)(lVar1 + 0x18);
  }
  return uVar2;
}

