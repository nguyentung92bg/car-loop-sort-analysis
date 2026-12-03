/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_3240BC8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ActivateEvent<object, object>
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_DateTime_o startDate,
   System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_3240BC8* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ActivateEvent_object__object__3240bc8
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  long lVar1;
  undefined1 auStack_60 [32];
  
                    /* try { // try from 03340bd0 to 03440bd3 has its CatchHandler @ 03340bec */
                    /* catch() { ... } // from try @ 03340bd0 with catch @ 03340bec */
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607af10);
    if (*(long *)(param_6 + 0x38) == 0) {
      FUN_028afdac(param_6);
    }
  }
  lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0(param_1,0);
                    /* try { // try from 03340c2c to 03440c53 has its CatchHandler @ 03340c68 */
  if ((lVar1 != 0) &&
     (_Project_Scripts_Backend_Services_TeamCoopEventService__Reset_2cc34d8(lVar1,0), param_1 != 0))
  {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___ActivateEvent_object__object__2f1f194
              (param_1,param_2,param_3,param_4,param_5,
               *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
                    /* try { // try from 03340c54 to 03440c5f has its CatchHandler @ 033405e8 */
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureCoopEventIDResolved_2a5401c
              (param_1,0);
                    /* try { // try from 03340c60 to 03440c67 has its CatchHandler @ 03340c68 */
                    /* catch() { ... } // from try @ 03340c2c with catch @ 03340c68
                       catch() { ... } // from try @ 03340c60 with catch @ 03340c68 */
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureGroupRewardsResolved_2a52e78
              (param_1,0);
    lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0(param_1,0);
    if (lVar1 != 0) {
      _Project_Scripts_Backend_Services_TeamCoopEventService__GetEvent_2cc3634(auStack_60,lVar1,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_object__329d780
                (auStack_60,*(undefined8 *)PTR_DAT_0607af10);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

