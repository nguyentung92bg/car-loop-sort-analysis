/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetRightCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Cell__GetRightCell (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetRightCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Cell__GetRightCell
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Cell__GetRightCell_2b69c54(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ecea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ecea = 1;
  }
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(lVar5 + 0x20);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    if (iVar1 - iVar3 * iVar2 < 1) {
      return 0;
    }
    lVar5 = *(long *)(lVar5 + 0x30);
    if (lVar5 != 0) {
      uVar4 = iVar1 - 1;
      if (*(uint *)(lVar5 + 0x18) <= uVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar4,*(undefined8 *)PTR_DAT_060721a8);
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        if (uVar4 < *(uint *)(lVar5 + 0x18)) {
          return *(undefined8 *)(lVar5 + (long)(int)uVar4 * 8 + 0x20);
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

