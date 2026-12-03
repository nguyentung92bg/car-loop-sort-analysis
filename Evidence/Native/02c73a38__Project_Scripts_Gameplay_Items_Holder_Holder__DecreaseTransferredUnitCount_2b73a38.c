/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$DecreaseTransferredUnitCount
void _Project_Scripts_Gameplay_Items_Holder_Holder__DecreaseTransferredUnitCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$DecreaseTransferredUnitCount
   void _Project_Scripts_Gameplay_Items_Holder_Holder__DecreaseTransferredUnitCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t count, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__DecreaseTransferredUnitCount_2b73a38
               (long param_1,int param_2)

{
  int iVar1;
  undefined8 uStack_30;
  ulong uStack_28;
  
  if ((bRam000000000646ed2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646ed2e = 1;
  }
  uStack_28 = *(ulong *)(param_1 + 0xd0);
  if (((uStack_28 & 0xff) != 0) && (0 < (int)(uStack_28 >> 0x20))) {
    iVar1 = System_Nullable_int___get_Value_37d56b4(&uStack_28,*(undefined8 *)PTR_DAT_0606e3c0);
    uStack_30 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_30,iVar1 - param_2 & (iVar1 - param_2 >> 0x1f ^ 0xffffffffU),
               *(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)(param_1 + 0xd0) = uStack_30;
  }
  return;
}

