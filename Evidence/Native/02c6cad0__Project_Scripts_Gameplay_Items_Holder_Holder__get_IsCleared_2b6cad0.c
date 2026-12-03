/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsCleared
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsCleared
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(long *param_1)

{
  bool bVar1;
  long lVar2;
  
  if ((bRam000000000646ecfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071628);
    bRam000000000646ecfd = 1;
  }
  lVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  if (lVar2 == 0) {
    bVar1 = true;
  }
  else {
    lVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(int *)(lVar2 + 0x18) == 0;
  }
  return bVar1;
}

