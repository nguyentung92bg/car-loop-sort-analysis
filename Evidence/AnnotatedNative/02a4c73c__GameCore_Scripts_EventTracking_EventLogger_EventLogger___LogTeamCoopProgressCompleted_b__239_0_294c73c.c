/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogTeamCoopProgressCompleted>b__239_0
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogTeamCoopProgressCompleted_b__239_0 (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogTeamCoopProgressCompleted>b__239_0
   void 
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogTeamCoopProgressCompleted_b__239_0
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogTeamCoopProgressCompleted_b__239_0_294c73c
               (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  if ((bRam000000000646da9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f20 /* "contribution_status" */);
    bRam000000000646da9d = 1;
  }
  uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_TeamCoopContributionStatus_2946c74
                    (param_1);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = *(undefined8 *)PTR_DAT_06074f20 /* "contribution_status" */;
  if ((bRam0000000006470192 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,uVar4,uVar2,0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */);
    bRam0000000006470192 = 1;
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    iVar1 = System_Collections_Specialized_OrderedDictionary__get_Count_5524188
                      (*(long *)(param_2 + 0x10),0);
    if (7 < iVar1) {
      if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ed98f8;
      uVar3 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                        (*(long *)(param_2 + 0x10),uVar4,0);
      if ((uVar3 & 1) == 0) {
        uStack_24 = 8;
        uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
        uVar2 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */,uVar2,0);
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
        }
        UnityEngine_Debug__LogError_58356a8(uVar2,0);
        return param_2;
      }
    }
    if (*(long *)(param_2 + 0x10) != 0) {
      System_Collections_Specialized_OrderedDictionary__set_Item_552400c
                (*(long *)(param_2 + 0x10),uVar4,uVar2,0);
      return param_2;
    }
  }
LAB_02ed98f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

