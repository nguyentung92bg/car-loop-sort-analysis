/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$GetClickedHolderIndex
int32_t _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__GetClickedHolderIndex (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$GetClickedHolderIndex
   int32_t
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__GetClickedHolderIndex
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__GetClickedHolderIndex_2b63324
          (long param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x88);
    if (*(long *)(param_1 + 0x90) != 0) {
      puVar1 = (undefined4 *)(*(long *)(param_1 + 0x90) + 0x10);
    }
    return *puVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

