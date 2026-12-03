/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToResetTransferredUnitCount
void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToResetTransferredUnitCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToResetTransferredUnitCount
   void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToResetTransferredUnitCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToResetTransferredUnitCount_2b73af8
               (long param_1)

{
  if ((bRam000000000646ed2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ed2f = 1;
  }
  if ((*(ulong *)(param_1 + 0xd0) >> 0x20 == 0) && ((*(ulong *)(param_1 + 0xd0) & 0xff) != 0)) {
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  return;
}

