/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LoadCachedLogs
Cysharp_Threading_Tasks_UniTask_string__o _GameCore_Scripts_EventTracking_Services_EventTrackingService__LoadCachedLogs (System_String_o* guid, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LoadCachedLogs
   Cysharp_Threading_Tasks_UniTask_string__o
   _GameCore_Scripts_EventTracking_Services_EventTrackingService__LoadCachedLogs (System_String_o*
   guid, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LoadCachedLogs_29575f8
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060753f0;
  if ((bRam000000000646daff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060753f8);
    FUN_028c25b8(PTR_DAT_060753f0);
    FUN_028c25b8(PTR_DAT_06075400);
    bRam000000000646daff = 1;
  }
  puVar2 = PTR_DAT_06075400;
  uStack_50 = 0;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LoadCachedLogs_d__23__MoveNext_2958380
            (&uStack_80);
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}

