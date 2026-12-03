/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogProgressionEvent
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent (System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogProgressionEvent
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent
   (System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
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
  
  if ((bRam000000000646daf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    FUN_028c25b8(PTR_DAT_06075358);
    bRam000000000646daf9 = 1;
  }
  uVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged_29567b8
                    (1);
  puVar1 = PTR_DAT_06075330;
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar5 = *(long *)(*(long *)PTR_DAT_06075330 + 0xb8);
  if (*(long *)(lVar5 + 8) == 0) {
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075358);
    System_Object___ctor_4ef61b4(uVar3,0);
    puVar4 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *puVar4 = uVar3;
    uVar2 = thunk_FUN_028d9024(puVar4,uVar3);
    lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
  }
  if (*(long *)(lVar5 + 8) != 0) {
    uVar3 = _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper__GetParameters_295689c
                      (uVar2,param_2);
    puVar1 = PTR_DAT_06075388;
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
    uStack_a8 = 0;
    uStack_b0 = 0;
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
    uStack_a0 = uStack_c8;
    uStack_a8 = uStack_d0;
    uStack_90 = uStack_b8;
    uStack_98 = uStack_c0;
    thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
    uStack_88 = CONCAT44(uStack_88._4_4_,1);
    uStack_80 = param_1;
    thunk_FUN_028d9024(&uStack_80,param_1);
    uStack_78 = uVar3;
    thunk_FUN_028d9024(&uStack_78,uVar3);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
              ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

