/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t deltaScore, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IncreaseCurrentScore_2a57520
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_0607b080;
  if ((bRam000000000646e3e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b080);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3e9 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
            (param_1,param_2,*(undefined8 *)puVar1);
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SetStageIndex_2a573c8(param_1);
  if (param_2 < 1) {
    return;
  }
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0x5c) = *(int *)(lVar4 + 0x5c) + param_2;
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    puVar1 = PTR_DAT_06072460;
    if (lVar3 != 0) {
      uVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                        (lVar3,0);
      *(undefined4 *)(lVar4 + 0x60) = uVar2;
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                  (**(long **)(*(long *)puVar1 + 0xb8),0);
        auStack_28[0] =
             _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__PushUnsyncedScore_2a56414
                       (param_1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

