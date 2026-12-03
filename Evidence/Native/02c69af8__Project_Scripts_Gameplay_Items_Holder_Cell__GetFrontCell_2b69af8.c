/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetFrontCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Cell__GetFrontCell (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetFrontCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Cell__GetFrontCell
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Cell__GetFrontCell_2b69af8(long param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ece7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ece7 = 1;
  }
  if (param_1 != 0) {
    uVar1 = *(int *)(lVar2 + 0x20) + *(int *)(param_1 + 0x10);
    if (*(int *)(lVar2 + 0x24) * *(int *)(lVar2 + 0x20) <= (int)uVar1) {
      return 0;
    }
    lVar2 = *(long *)(lVar2 + 0x30);
    if (lVar2 != 0) {
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar1,*(undefined8 *)PTR_DAT_060721a8);
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        if (uVar1 < *(uint *)(lVar2 + 0x18)) {
          return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

