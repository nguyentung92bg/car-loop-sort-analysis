/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetLeftCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Cell__GetLeftCell (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$GetLeftCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Cell__GetLeftCell
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Cell__GetLeftCell_2b69bb0(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ece9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ece9 = 1;
  }
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(lVar5 + 0x20);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar2 / iVar3;
    }
    if (iVar3 + -1 <= iVar2 - iVar4 * iVar3) {
      return 0;
    }
    lVar5 = *(long *)(lVar5 + 0x30);
    if (lVar5 != 0) {
      uVar1 = iVar2 + 1;
      if (*(uint *)(lVar5 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar1,*(undefined8 *)PTR_DAT_060721a8);
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        if (uVar1 < *(uint *)(lVar5 + 0x18)) {
          return *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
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

