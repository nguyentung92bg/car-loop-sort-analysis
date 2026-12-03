/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$DisableEvent
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$DisableEvent
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableEvent_2a53594(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  
  puVar2 = PTR_DAT_0607af18;
  puVar1 = PTR_DAT_06074488;
  if ((bRam000000000646e3bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af18);
    FUN_028c25b8(PTR_DAT_06074488);
    bRam000000000646e3bb = 1;
  }
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogPendingTimeOut_2a53604
            (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607ba50;
  if ((bRam00000000064763b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba50,*(undefined8 *)puVar2);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam00000000064763b2 = 1;
  }
  auStack_28[0] = 0;
  lVar3 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (lVar3 == 0) {
    if (param_1 == (long *)0x0) goto LAB_046c3b44;
  }
  else {
    if (param_1 == (long *)0x0) goto LAB_046c3b44;
    auStack_28[0] = (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  puVar1 = PTR_DAT_06072460;
  (**(code **)(*param_1 + 0x2d8))(0,param_1,*(undefined8 *)(*param_1 + 0x2e0));
  (**(code **)(*param_1 + 0x448))(param_1,0,*(undefined8 *)(*param_1 + 0x450));
  (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
  (**(code **)(*param_1 + 0x4e8))(param_1,*(undefined8 *)(*param_1 + 0x4f0));
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___TryToRemoveSilentItems_45c4444
            (param_1);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    return;
  }
LAB_046c3b44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

