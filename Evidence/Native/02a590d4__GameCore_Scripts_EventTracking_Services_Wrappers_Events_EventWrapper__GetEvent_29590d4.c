/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Events.EventWrapper$$GetEvent
_GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o* _GameCore_Scripts_EventTracking_Services_Wrappers_Events_EventWrapper__GetEvent (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_EventWrapper_o* __this, int32_t eventType, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Events.EventWrapper$$GetEvent
   _GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Events_EventWrapper__GetEvent
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_EventWrapper_o* __this, int32_t
   eventType, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_Services_Wrappers_Events_EventWrapper__GetEvent_29590d4
          (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_060754e0;
  if ((bRam000000000646db1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060754e0);
    bRam000000000646db1f = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___ctor_295c1f0(uVar2,param_2,param_3);
  return uVar2;
}

