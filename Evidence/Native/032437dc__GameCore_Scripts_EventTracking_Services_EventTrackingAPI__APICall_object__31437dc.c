/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$APICall<object>
Cysharp_Threading_Tasks_UniTask_TResult__o _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__APICall_object_ (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingRequest_o* request, const MethodInfo_31437DC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$APICall<object>
   Cysharp_Threading_Tasks_UniTask_TResult__o
   _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__APICall_object_
   (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingRequest_o* request, const
   MethodInfo_31437DC* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__APICall_object__31437dc
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  lVar2 = *(long *)(*(long *)(param_3 + 0x38) + 0x20);
  lVar1 = *(long *)(lVar2 + 0x38);
  if (lVar1 == 0) {
    FUN_028afdac(lVar2);
    lVar1 = *(long *)(lVar2 + 0x38);
  }
  _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__APICall_d__19_object___MoveNext_42d3304
            (&uStack_70,*(undefined8 *)(lVar1 + 0x10));
  FUN_02a2d864(&uStack_88,(ulong)&uStack_70 | 8,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x30));
  param_1[2] = uStack_78;
  param_1[1] = uStack_80;
  *param_1 = uStack_88;
  return;
}

