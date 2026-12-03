/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsReadyToShowMainPanel
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowMainPanel (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsReadyToShowMainPanel
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowMainPanel
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowMainPanel_2b24120
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_0607e3d0;
  if ((bRam000000000646ea8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3d0);
    bRam000000000646ea8d = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_IsReadyToShowMainPanel_38c54f0
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar3 & 1) != 0) {
    iVar2 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
    if ((1 < iVar2) &&
       (uVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowRaceStarted_2b241d4
                          (param_1), (uVar3 & 1) != 0)) {
      return true;
    }
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar2 == 3) {
      iVar2 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      return iVar2 != 3;
    }
  }
  return false;
}

