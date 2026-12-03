/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$Init
void _Project_Scripts_Gameplay_Items_Holder_Cell__Init (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, int32_t index, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$Init
   void _Project_Scripts_Gameplay_Items_Holder_Cell__Init
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, int32_t index,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Cell__Init_2b6990c
               (long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  float fVar4;
  
  plVar3 = (long *)(param_1 + 0x18);
  *plVar3 = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024(plVar3,param_3);
  if (*plVar3 != 0) {
    iVar1 = *(int *)(*plVar3 + 0x20);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x10) / iVar1;
    }
    fVar4 = (float)(*(int *)(param_1 + 0x10) - iVar2 * iVar1);
    *(float *)(param_1 + 0x28) = ((float)(iVar1 + -1) + (float)(iVar1 + -1)) * 0.5 - (fVar4 + fVar4)
    ;
    *(float *)(param_1 + 0x30) = (float)iVar2 * 2.75;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

