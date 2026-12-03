/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$<TryToLogCachedEvents>g__TryToSendEvents|24_0
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Scripts_EventTracking_Services_EventTrackingService___TryToLogCachedEvents_g__TryToSendEvents_24_0 (System_String_o* guid, System_String_o* eventsData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.EventTrackingService$$<TryToLogCachedEvents>g__TryToSendEvents|24_0
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Scripts_EventTracking_Services_EventTrackingService___TryToLogCachedEvents_g__TryToSendEvents_24_0
   (System_String_o* guid, System_String_o* eventsData, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService___TryToLogCachedEvents_g__TryToSendEvents_24_0_2957dd4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06075438;
  if ((bRam000000000646db07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06075438);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646db07 = 1;
  }
  puVar2 = PTR_DAT_06075448;
  uStack_50 = 0;
  uStack_90 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_EventTracking_Services_EventTrackingService___TryToLogCachedEvents_g__TryToSendEvents_24_0_d__MoveNext_2957ecc
            (&uStack_90);
  FUN_02a690d0((ulong)&uStack_90 | 8,*(undefined8 *)puVar2);
  return;
}

