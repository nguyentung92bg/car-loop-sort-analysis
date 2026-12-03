/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$get_CanJoinRace
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_CanJoinRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$get_CanJoinRace
   bool 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_CanJoinRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_CanJoinRace_2b29dd8
               (undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  
  if ((bRam000000000646eac1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e488);
    bRam000000000646eac1 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                    (param_1);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x48) != '\0') {
      return false;
    }
    plVar3 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                               (param_1);
    if (plVar3 != (long *)0x0) {
      iVar1 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
      if (iVar1 != 2) {
        return false;
      }
      plVar3 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                                 (param_1);
      if (plVar3 != (long *)0x0) {
        fVar4 = (float)(**(code **)(*plVar3 + 0x2c8))(plVar3,*(undefined8 *)(*plVar3 + 0x2d0));
        return 0.0 < fVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

