/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$CaptureLastDisplayedRank
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__CaptureLastDisplayedRank (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$CaptureLastDisplayedRank
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__CaptureLastDisplayedRank
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__CaptureLastDisplayedRank_2aa5cd8
               (long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 02ba5cec to 02ca5cf3 has its CatchHandler @ 02ba5ea0 */
  if ((bRam000000000646e65e & 1) == 0) {
                    /* try { // try from 02ba5cf4 to 02ca5cfb has its CatchHandler @ 02ba5e9c */
    FUN_028c25b8(PTR_DAT_06075638);
                    /* try { // try from 02ba5d00 to 02ca5d0b has its CatchHandler @ 02ba5e98 */
    bRam000000000646e65e = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                             (param_1);
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
                    /* try { // try from 02ba5d20 to 02ca5d27 has its CatchHandler @ 02ba5e94 */
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
                    /* try { // try from 02ba5d38 to 02ca5d43 has its CatchHandler @ 02ba5e90 */
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06075638) {
                    /* try { // try from 02ba5d5c to 02ca5d67 has its CatchHandler @ 02ba5ed8 */
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
          goto LAB_02ba5d6c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06075638,0x10);
LAB_02ba5d6c:
    iVar2 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                      (param_1);
    if ((lVar5 != 0) &&
       (lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                          (lVar5,0), lVar5 != 0)) {
      iVar1 = *(int *)(lVar5 + 0x40);
      if (iVar1 < 2) {
        iVar1 = 1;
      }
                    /* try { // try from 02ba5da4 to 02ca5dcf has its CatchHandler @ 02ba5eec */
      *(int *)(param_1 + 100) = iVar1;
      if ((0 < iVar2) && (iVar2 != iVar1)) {
        lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                          (param_1);
        if ((lVar5 == 0) ||
           (lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                              (lVar5,0), lVar5 == 0)) goto LAB_02ba5ddc;
        *(int *)(lVar5 + 0x40) = iVar2;
      }
                    /* try { // try from 02ba5dd0 to 02ca5e77 has its CatchHandler @ 02ba5ab4 */
      return;
    }
  }
LAB_02ba5ddc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

