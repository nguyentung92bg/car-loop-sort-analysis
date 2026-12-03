/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogExceptionEvent
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogExceptionEvent (System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogExceptionEvent
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogExceptionEvent
   (System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogExceptionEvent_29572b8
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 auStack_38 [2];
  
  puVar2 = PTR_DAT_06075330;
  if ((bRam000000000646dafd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    FUN_028c25b8(PTR_DAT_060753d8);
    FUN_028c25b8(PTR_DAT_0606f998);
    bRam000000000646dafd = 1;
  }
  puVar1 = PTR_DAT_0606f998;
  lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
  if (*(long *)(lVar5 + 0x20) == 0) {
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060753d8);
    System_Object___ctor_4ef61b4(uVar3,0);
    puVar4 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
    *puVar4 = uVar3;
    thunk_FUN_028d9024(puVar4,uVar3);
    lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
  }
  lVar5 = *(long *)(lVar5 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auStack_38[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene_587c8f8(0);
  uVar3 = UnityEngine_SceneManagement_Scene__get_name_587bf10(auStack_38,0);
  if (lVar5 != 0) {
    uVar3 = _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper__GetParameters_29573cc
                      (uVar3,uVar3,param_2);
    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
              (0,param_1,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

