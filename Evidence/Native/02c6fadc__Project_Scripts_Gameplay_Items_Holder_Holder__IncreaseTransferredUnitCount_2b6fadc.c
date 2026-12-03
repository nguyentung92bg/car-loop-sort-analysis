/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IncreaseTransferredUnitCount
void _Project_Scripts_Gameplay_Items_Holder_Holder__IncreaseTransferredUnitCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IncreaseTransferredUnitCount
   void _Project_Scripts_Gameplay_Items_Holder_Holder__IncreaseTransferredUnitCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t count, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__IncreaseTransferredUnitCount_2b6fadc
               (long param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_30;
  ulong uStack_28;
  
  if ((bRam000000000646ed2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ed2d = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  uStack_28 = 0;
  uVar2 = *(ulong *)(param_1 + 0xd0);
  if ((*(ulong *)(param_1 + 0xd0) & 0xff) == 0) {
                    /* try { // try from 02c6fb4c to 02d6fb53 has its CatchHandler @ 02c6fc64 */
    System_Nullable_int____ctor_37d569c(&uStack_28,0,*(undefined8 *)PTR_DAT_0606d978);
    *(ulong *)(param_1 + 0xd0) = uStack_28;
    uVar2 = uStack_28;
  }
  if ((uVar2 & 0xff) == 0) {
    uStack_30 = 0;
  }
  else {
                    /* try { // try from 02c6fb64 to 02d6fb6f has its CatchHandler @ 02c6fc60 */
    uStack_30 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_30,(int)(uVar2 >> 0x20) + param_2,*(undefined8 *)puVar1);
  }
  *(undefined8 *)(param_1 + 0xd0) = uStack_30;
                    /* try { // try from 02c6fb88 to 02d6fb8f has its CatchHandler @ 02c6fc5c */
  return;
}

