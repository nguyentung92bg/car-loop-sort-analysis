/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$OnApplicationPauseAction
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__OnApplicationPauseAction (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, bool pauseStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$OnApplicationPauseAction
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__OnApplicationPauseAction
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, bool pauseStatus, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__OnApplicationPauseAction_293826c
               (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_060753e8;
  if ((param_2 & 1) != 0) {
    if ((bRam000000000646dafe & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060753e8,0);
      bRam000000000646dafe = 1;
    }
    uStack_30 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    uStack_48 = uStack_48 & 0xffffffffffffff00;
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs_d__22__MoveNext_29594a4
              (&uStack_60);
    FUN_029d9c44((ulong)&uStack_60 | 8,0);
    return;
  }
  return;
}

