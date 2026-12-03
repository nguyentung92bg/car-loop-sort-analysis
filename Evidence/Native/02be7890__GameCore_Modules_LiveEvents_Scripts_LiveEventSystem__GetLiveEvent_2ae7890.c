/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvent
_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvent
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o*
   _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t type, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
          (long param_1,undefined4 param_2)

{
  undefined8 uStack_28;
  
  if ((bRam000000000646e86c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d3b0);
    bRam000000000646e86c = 1;
  }
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
              (*(long *)(param_1 + 0x40),param_2,&uStack_28,*(undefined8 *)PTR_DAT_0607d3b0);
    return uStack_28;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

