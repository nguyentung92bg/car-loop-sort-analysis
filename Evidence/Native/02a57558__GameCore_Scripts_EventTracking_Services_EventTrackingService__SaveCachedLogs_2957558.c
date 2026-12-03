/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$SaveCachedLogs
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs (bool async, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$SaveCachedLogs
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs (bool async, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs_2957558
               (undefined1 param_1)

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
  if ((bRam000000000646dafe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060753e8);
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
  uStack_48 = CONCAT71(uStack_48._1_7_,param_1) & 0xffffffffffffff01;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs_d__22__MoveNext_29594a4
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

