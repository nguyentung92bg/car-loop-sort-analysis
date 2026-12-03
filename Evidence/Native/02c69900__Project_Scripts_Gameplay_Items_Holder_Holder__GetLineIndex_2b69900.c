/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetLineIndex
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetLineIndex (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetLineIndex
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetLineIndex
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t cellIndex, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_Items_Holder_Holder__GetLineIndex_2b69900(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x20);
  }
  return iVar1;
}

