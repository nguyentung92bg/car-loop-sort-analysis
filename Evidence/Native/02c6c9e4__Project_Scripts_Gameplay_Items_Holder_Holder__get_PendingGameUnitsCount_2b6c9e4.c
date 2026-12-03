/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_PendingGameUnitsCount
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__get_PendingGameUnitsCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_PendingGameUnitsCount
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__get_PendingGameUnitsCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_Holder__get_PendingGameUnitsCount_2b6c9e4(long param_1)

{
  if ((bRam000000000646ecfb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    bRam000000000646ecfb = 1;
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    return *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

