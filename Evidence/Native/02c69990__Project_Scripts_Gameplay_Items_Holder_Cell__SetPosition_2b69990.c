/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$SetPosition
void _Project_Scripts_Gameplay_Items_Holder_Cell__SetPosition (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, int32_t width, int32_t height, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$SetPosition
   void _Project_Scripts_Gameplay_Items_Holder_Cell__SetPosition
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, int32_t width, int32_t height, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Cell__SetPosition_2b69990(long param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x10) / param_2;
  }
  fVar2 = (float)(*(int *)(param_1 + 0x10) - iVar1 * param_2);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x28) =
       ((float)(param_2 + -1) + (float)(param_2 + -1)) * 0.5 - (fVar2 + fVar2);
  *(float *)(param_1 + 0x30) = (float)iVar1 * 2.75;
  return;
}

