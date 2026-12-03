/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvents
System_Collections_Generic_IEnumerable_BaseEvent__o* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_EventState_array* targetStates, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvents
   System_Collections_Generic_IEnumerable_BaseEvent__o*
   _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_EventState_array* targetStates, const MethodInfo* method);
    */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents_2ae81dc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0607d4d0;
  if ((bRam000000000646e86b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d4d0);
    bRam000000000646e86b = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
  *(undefined8 *)(lVar3 + 0x38) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x38),param_2);
  return lVar3;
}

