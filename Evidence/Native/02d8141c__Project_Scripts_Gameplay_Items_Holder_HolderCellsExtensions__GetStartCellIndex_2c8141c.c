/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$GetStartCellIndex
int32_t _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetStartCellIndex (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$GetStartCellIndex
   int32_t _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetStartCellIndex
   (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetStartCellIndex_2c8141c
          (long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((bRam000000000646f6bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646f6bd = 1;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                      (param_1,0,*(undefined8 *)PTR_DAT_060721a8);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(undefined4 *)(lVar2 + 0x10);
  }
  return uVar1;
}

