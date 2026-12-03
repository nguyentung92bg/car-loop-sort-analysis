/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsTransferringUnits
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsTransferringUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsTransferringUnits
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsTransferringUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsTransferringUnits_2b6ce60(long param_1)

{
  if ((bRam000000000646ed2c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ed2c = 1;
  }
  return *(char *)(param_1 + 0xd0) != '\0';
}

