/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$CheckIfPlayerInDangerZone
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckIfPlayerInDangerZone (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$CheckIfPlayerInDangerZone
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckIfPlayerInDangerZone
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckIfPlayerInDangerZone_2aa930c
               (long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646e674 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c558);
    FUN_028c25b8(PTR_DAT_0607c058);
    FUN_028c25b8(PTR_DAT_0607c590);
    bRam000000000646e674 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect_2aa9284
                    (param_1);
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                      (param_1);
    if (lVar3 != 0) {
      iVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                        (lVar3,0);
      lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect_2aa9284
                        (param_1);
      if (lVar3 != 0) {
        iVar1 = iVar1 - iVar2;
        if (iVar2 < 1) {
          iVar1 = 0x7fffffff;
        }
        iVar2 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (lVar3,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_0607c558);
        *(bool *)(param_1 + 0x138) = iVar1 <= iVar2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

