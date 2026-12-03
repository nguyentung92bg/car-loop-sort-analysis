/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_321D444* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ActivateEvent<object,
   object>
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, System_DateTime_o
   startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_321D444* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ActivateEvent_object__object__321d444
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  long lVar1;
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028afdac(param_6);
  }
  if (param_1 != 0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___ActivateEvent_object__object__2f1f194
              (param_1,param_2,param_3,param_4,param_5,
               *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
    lVar1 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_StreakData_2a6a474
                      (param_1,0);
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 0x18) = 0;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

