/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvents<__Il2CppFullySharedGenericType>
System_Collections_Generic_IEnumerable_T__o* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3187110* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvents<__Il2CppFullySharedGenericType>
   System_Collections_Generic_IEnumerable_T__o*
   _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3187110*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents___Il2CppFullySharedGenericType__3187110
               (undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_2);
    plVar2 = *(long **)(param_2 + 0x38);
  }
  if ((*(byte *)(*plVar2 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  (*(code *)**(undefined8 **)(*(long *)(param_2 + 0x38) + 8))(lVar1,0xfffffffe);
  if (lVar1 != 0) {
    FUN_025031d8(lVar1,*(long *)(**(long **)(param_2 + 0x38) + 0x80) + 0x60,param_1);
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

