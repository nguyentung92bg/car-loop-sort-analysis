/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<OnMatchingPieceEnteredCell>b__143_0
void _Project_Scripts_Gameplay_Items_Holder_Holder___OnMatchingPieceEnteredCell_b__143_0 (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<OnMatchingPieceEnteredCell>b__143_0
   void _Project_Scripts_Gameplay_Items_Holder_Holder___OnMatchingPieceEnteredCell_b__143_0
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder___OnMatchingPieceEnteredCell_b__143_0_2b747b0
               (long *param_1)

{
  if ((bRam000000000646ed39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ed39 = 1;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__DecreaseTransferredUnitCount_2b73a38(param_1,1);
  if (((ulong)param_1[0x1a] >> 0x20 == 0) && ((param_1[0x1a] & 0xffU) != 0)) {
    (**(code **)(*param_1 + 0x318))(param_1,*(undefined8 *)(*param_1 + 800));
  }
                    /* WARNING: Could not recover jumptable at 0x02c74834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
  return;
}

