/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotCustomAnalyticsOutput$$ReportSendFailureToFirebase
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__ReportSendFailureToFirebase (System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotCustomAnalyticsOutput$$ReportSendFailureToFirebase
   void 
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__ReportSendFailureToFirebase
   (System_String_o* message, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__ReportSendFailureToFirebase_2b6203c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06073128;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ec8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e120);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073128);
    bRam000000000646ec8a = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_Controllers_FirebaseController__get_IsFirebaseReadyToUse_2953ad0
                      (lVar4,0);
    if ((uVar3 & 1) != 0) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e120);
      System_Exception___ctor_4eeaaac(uVar6,param_1,0);
      puVar1 = PTR_DAT_060957b8;
      if ((bRam000000000647121c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060957b8,0);
        bRam000000000647121c = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar5 = (long *)Firebase_Crashlytics_Crashlytics_PlatformAccessor__get_Impl_2ee973c();
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02fe9988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x1b8))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x1c0));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

