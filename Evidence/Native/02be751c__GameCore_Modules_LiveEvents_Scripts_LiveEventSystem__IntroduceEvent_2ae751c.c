/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IntroduceEvent
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IntroduceEvent (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o activationInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IntroduceEvent
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IntroduceEvent
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o activationInfo, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IntroduceEvent_2ae751c
               (undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e863 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d430);
    FUN_028c25b8(PTR_DAT_0607d438);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e863 = 1;
  }
  puVar4 = PTR_DAT_0607d438;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar7 = param_3[2];
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__Instantiate_object__31af4e4(uVar7,*(undefined8 *)puVar4);
  if (param_2 != (long *)0x0) {
    uVar6 = param_3[3];
    lVar5 = thunk_FUN_02863270(*(undefined8 *)
                                (*param_2 +
                                 (ulong)*(ushort *)(*(long *)PTR_DAT_0607d430 + 0x50) * 0x10 + 0x140
                                ));
                    /* WARNING: Could not recover jumptable at 0x02be75f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 8))(param_2,uVar1,uVar2,uVar7,uVar6,lVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

