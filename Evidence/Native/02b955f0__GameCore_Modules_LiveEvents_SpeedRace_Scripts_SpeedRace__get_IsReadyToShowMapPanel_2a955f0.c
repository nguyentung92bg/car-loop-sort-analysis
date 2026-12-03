/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToShowMapPanel
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToShowMapPanel (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToShowMapPanel
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToShowMapPanel
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToShowMapPanel_2a955f0
               (long *param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
  if ((((uVar2 & 1) == 0) &&
      (iVar1 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0)), 1 < iVar1
      )) && (iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
            iVar1 == 2)) {
    iVar1 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    return iVar1 != 2;
  }
  return false;
}

