/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsReadyToShowRaceStarted
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowRaceStarted (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsReadyToShowRaceStarted
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowRaceStarted
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsReadyToShowRaceStarted_2b241d4
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646ea8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3d8);
    bRam000000000646ea8e = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  puVar1 = PTR_DAT_0607e3d8;
  if (iVar2 != 2) {
    return false;
  }
  lVar3 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_RaceData_38c533c
                    (param_1,*(undefined8 *)PTR_DAT_0607e3d8);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x10) != 2) {
      return false;
    }
    lVar3 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_RaceData_38c533c
                      (param_1,*(undefined8 *)puVar1);
    if (lVar3 != 0) {
      return *(int *)(lVar3 + 0x14) != 2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

