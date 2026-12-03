/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetLastAttemptFailReasonString
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetLastAttemptFailReasonString
   System_String_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString_293a7fc
          (void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  
  puVar2 = PTR_DAT_06071148;
  if ((bRam000000000646d9ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06074038 /* "no_possible_move" */);
    FUN_028c25b8(PTR_DAT_060741c8 /* "level_retry" */);
    FUN_028c25b8(PTR_DAT_060741d0 /* "go_home" */);
    FUN_028c25b8(PTR_DAT_060741d8 /* "first_try" */);
    bRam000000000646d9ca = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(0);
  puVar4 = PTR_DAT_060741d0 /* "go_home" */;
  puVar1 = (undefined8 *)PTR_DAT_060741c8 /* "level_retry" */;
  puVar3 = PTR_DAT_06074038 /* "no_possible_move" */;
  puVar6 = (undefined8 *)PTR_DAT_060741d8 /* "first_try" */;
  if (1 < iVar5) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptFailReason_292a964(0);
    if (iVar5 != 3) {
      puVar1 = (undefined8 *)puVar4;
    }
    puVar6 = (undefined8 *)puVar3;
    if (iVar5 != 1) {
      puVar6 = puVar1;
    }
  }
  return *puVar6;
}

