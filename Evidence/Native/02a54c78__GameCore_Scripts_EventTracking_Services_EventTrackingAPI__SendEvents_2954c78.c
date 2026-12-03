/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$SendEvents
Cysharp_Threading_Tasks_UniTask_EventTrackingResult__o _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SendEvents (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingRequest_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$SendEvents
   Cysharp_Threading_Tasks_UniTask_EventTrackingResult__o
   _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SendEvents
   (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingRequest_o* request, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SendEvents_2954c78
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
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06075240;
  if ((bRam000000000646dae7 & 1) == 0) {
                    /* try { // try from 02a54cac to 02b54df3 has its CatchHandler @ 02a54cac
                       catch() { ... } // from try @ 02a54cac with catch @ 02a54cac
                       catch() { ... } // from try @ 02a551cc with catch @ 02a54cac
                       catch() { ... } // from try @ 02a55304 with catch @ 02a54cac
                       catch() { ... } // from try @ 02a553e0 with catch @ 02a54cac
                       catch() { ... } // from try @ 02a55484 with catch @ 02a54cac
                       catch() { ... } // from try @ 02a55518 with catch @ 02a54cac
                       catch() { ... } // from try @ 02a555c4 with catch @ 02a54cac */
    FUN_028c25b8(PTR_DAT_06075248);
    FUN_028c25b8(PTR_DAT_06075240);
    FUN_028c25b8(PTR_DAT_06075250);
    bRam000000000646dae7 = 1;
  }
  puVar2 = PTR_DAT_06075250;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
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
  _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SendEvents_d__17__MoveNext_2955368
            (&uStack_80);
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}

