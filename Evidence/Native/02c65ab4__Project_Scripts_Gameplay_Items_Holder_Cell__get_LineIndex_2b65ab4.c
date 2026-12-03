/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$get_LineIndex
int32_t _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$get_LineIndex
   int32_t _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex_2b65ab4(long param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x20);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x10) / iVar1;
    }
    return iVar2;
  }
  return -1;
}

