/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CompleteEvent
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompleteEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CompleteEvent
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompleteEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompleteEvent_2a534e4
               (undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined1 auStack_40 [32];
  
  puVar1 = PTR_DAT_0607af08;
  if ((bRam000000000646e3ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af08);
    FUN_028c25b8(PTR_DAT_0607af10);
    bRam000000000646e3ba = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___CompleteEvent_45c3830
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar2 & 1) != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Backend_Services_TeamCoopEventService__RefreshEvent_2cc35b4(auStack_40,lVar3,0)
    ;
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_object__329d780
              (auStack_40,*(undefined8 *)PTR_DAT_0607af10);
  }
  return uVar2 & 1;
}

