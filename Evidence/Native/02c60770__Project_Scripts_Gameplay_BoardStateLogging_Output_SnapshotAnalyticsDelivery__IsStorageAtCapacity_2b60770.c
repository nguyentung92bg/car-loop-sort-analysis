/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$IsStorageAtCapacity
bool _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__IsStorageAtCapacity (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, int32_t maxStoredLevelLogCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$IsStorageAtCapacity
   bool 
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__IsStorageAtCapacity
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, int32_t
   maxStoredLevelLogCount, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__IsStorageAtCapacity_2b60770
               (long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 < 1) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SessionFileCount_2b607a8
                      ();
    bVar1 = param_2 <= iVar2;
  }
  return bVar1;
}

