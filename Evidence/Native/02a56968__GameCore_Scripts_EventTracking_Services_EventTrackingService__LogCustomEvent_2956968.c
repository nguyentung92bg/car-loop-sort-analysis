/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogCustomEvent
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent (int32_t eventType, System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogCustomEvent
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent (int32_t
   eventType, System_String_o* eventName,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
               (undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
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
  
  puVar1 = PTR_DAT_06075388;
                    /* try { // try from 02a5696c to 02b56973 has its CatchHandler @ 02a56a64 */
                    /* try { // try from 02a56988 to 02b569cb has its CatchHandler @ 02a56a68 */
  if ((bRam000000000646dafc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075388);
    bRam000000000646dafc = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
                    /* try { // try from 02a569cc to 02b56a47 has its CatchHandler @ 02a56888 */
  uStack_a8 = 0;
  uStack_b0 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
  uStack_a0 = uStack_c8;
  uStack_a8 = uStack_d0;
  uStack_90 = uStack_b8;
  uStack_98 = uStack_c0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_88 = CONCAT44(uStack_88._4_4_,param_1);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_78 = param_3;
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
            ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
  return;
}

