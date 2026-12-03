/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$RefreshRanking
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__RefreshRanking (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$RefreshRanking
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__RefreshRanking
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__RefreshRanking_2aa5b98
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073768;
                    /* try { // try from 02ba5ba0 to 02ca5bb3 has its CatchHandler @ 02ba5edc */
                    /* try { // try from 02ba5bb4 to 02ca5bbf has its CatchHandler @ 02ba5ec4 */
  uStack_28 = param_2;
  if ((bRam000000000646e65b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073768);
                    /* try { // try from 02ba5bd0 to 02ca5bdb has its CatchHandler @ 02ba5e8c */
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e65b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ba5bfc to 02ca5c0b has its CatchHandler @ 02ba5ee8 */
  System_Threading_CancellationToken__ThrowIfCancellationRequested_4f17520(&uStack_28,0);
                    /* try { // try from 02ba5c0c to 02ca5c17 has its CatchHandler @ 02ba5ec0 */
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                    (param_1);
  if (lVar2 != 0) {
                    /* try { // try from 02ba5c18 to 02ca5c2b has its CatchHandler @ 02ba5ebc */
    uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToSyncMainRacersUnsyncedScore_2a9815c
                      (lVar2,0,0);
    if ((uVar3 & 1) == 0) {
      plVar4 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                                 (param_1);
      if (plVar4 == (long *)0x0) goto LAB_02ba5cd4;
      lVar2 = *plVar4;
                    /* try { // try from 02ba5c38 to 02ca5c3f has its CatchHandler @ 02ba5eb8 */
      uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar3 != 0) {
                    /* try { // try from 02ba5c50 to 02ca5c6f has its CatchHandler @ 02ba5ee4 */
        piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06075638) {
                    /* try { // try from 02ba5c7c to 02ca5c87 has its CatchHandler @ 02ba5eb4 */
            puVar5 = (undefined8 *)(lVar2 + (long)(*piVar6 + 0x24) * 0x10 + 0x138);
            goto LAB_02ba5c8c;
          }
          uVar3 = uVar3 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x24);
LAB_02ba5c8c:
                    /* try { // try from 02ba5c8c to 02ca5c9f has its CatchHandler @ 02ba5eb0 */
      (*(code *)*puVar5)(plVar4,puVar5[1]);
    }
    puVar1 = PTR_DAT_06071028;
                    /* try { // try from 02ba5ca0 to 02ca5cab has its CatchHandler @ 02ba5eac */
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__CaptureLastDisplayedRank_2aa5cd8
              (param_1);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02ba5cb8 to 02ca5cbf has its CatchHandler @ 02ba5ee0 */
      lVar2 = *(long *)puVar1;
    }
                    /* try { // try from 02ba5cc0 to 02ca5ccb has its CatchHandler @ 02ba5ea8 */
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
LAB_02ba5cd4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ba5cd4 to 02ca5ce7 has its CatchHandler @ 02ba5ea4 */
  FUN_028c284c();
}

