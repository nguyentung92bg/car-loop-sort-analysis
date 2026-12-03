/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$OnReset
void _Project_Scripts_Gameplay_Items_Holder_Cell__OnReset (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$OnReset
   void _Project_Scripts_Gameplay_Items_Holder_Cell__OnReset
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Cell__OnReset_2b69cf8(long param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ecd7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fca0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecd7 = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),0);
  plVar4 = (long *)(param_1 + 0x20);
  lVar5 = *plVar4;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
  if ((uVar3 & 1) != 0) {
    if ((*plVar4 == 0) || (lVar5 = *(long *)(*plVar4 + 0x58), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
    }
  }
  *plVar4 = 0;
  thunk_FUN_028d9024(plVar4,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  uVar6 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
  *(undefined8 *)(param_1 + 0x28) = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  return;
}

