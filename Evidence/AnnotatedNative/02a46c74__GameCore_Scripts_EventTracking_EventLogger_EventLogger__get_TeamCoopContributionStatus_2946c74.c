/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_TeamCoopContributionStatus
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_TeamCoopContributionStatus (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_TeamCoopContributionStatus
   System_String_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_TeamCoopContributionStatus
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_TeamCoopContributionStatus_2946c74
          (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646da4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a30);
    FUN_028c25b8(PTR_DAT_06074a38 /* "not_eligible" */);
    FUN_028c25b8(PTR_DAT_06074a40 /* "eligible" */);
    bRam000000000646da4c = 1;
  }
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06074a30),
     puVar1 = (undefined8 *)PTR_DAT_06074a40 /* "eligible" */, puVar2 = PTR_DAT_06074a38 /* "not_eligible" */, lVar3 != 0)) {
    uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                      (lVar3,0);
    if ((uVar4 & 1) == 0) {
      puVar1 = (undefined8 *)puVar2;
    }
    return *puVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

