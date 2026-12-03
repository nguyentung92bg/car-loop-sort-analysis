/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t column, int32_t row, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t column, int32_t row, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6af20(long param_1,int param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646ece4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ece4 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = param_2 + *(int *)(param_1 + 0x20) * param_3;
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

