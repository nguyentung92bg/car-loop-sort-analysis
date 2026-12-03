/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$FinishRacersAreaInitialization
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__FinishRacersAreaInitialization (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$FinishRacersAreaInitialization
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__FinishRacersAreaInitialization
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__FinishRacersAreaInitialization_2aa5eb0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_28;
  
                    /* catch() { ... } // from try @ 02ba5c8c with catch @ 02ba5eb0 */
  puVar1 = PTR_DAT_06070fe0;
                    /* catch() { ... } // from try @ 02ba5c7c with catch @ 02ba5eb4 */
                    /* catch() { ... } // from try @ 02ba5c38 with catch @ 02ba5eb8 */
                    /* catch() { ... } // from try @ 02ba5c18 with catch @ 02ba5ebc */
                    /* catch() { ... } // from try @ 02ba5c0c with catch @ 02ba5ec0 */
                    /* catch() { ... } // from try @ 02ba5bb4 with catch @ 02ba5ec4 */
                    /* catch() { ... } // from try @ 02ba5b7c with catch @ 02ba5ec8 */
                    /* catch() { ... } // from try @ 02ba5b50 with catch @ 02ba5ecc */
                    /* catch() { ... } // from try @ 02ba5b44 with catch @ 02ba5ed0 */
                    /* catch() { ... } // from try @ 02ba5e7c with catch @ 02ba5ed4 */
  uStack_28 = param_2;
  if ((bRam000000000646e65d & 1) == 0) {
                    /* catch() { ... } // from try @ 02ba5d5c with catch @ 02ba5ed8 */
                    /* catch() { ... } // from try @ 02ba5ba0 with catch @ 02ba5edc */
                    /* catch() { ... } // from try @ 02ba5cb8 with catch @ 02ba5ee0
                       catch() { ... } // from try @ 02ba5e88 with catch @ 02ba5ee0 */
    FUN_028c25b8(PTR_DAT_06073768);
                    /* catch() { ... } // from try @ 02ba5c50 with catch @ 02ba5ee4 */
                    /* catch() { ... } // from try @ 02ba5bfc with catch @ 02ba5ee8
                       catch() { ... } // from try @ 02ba5e84 with catch @ 02ba5ee8 */
                    /* catch() { ... } // from try @ 02ba5da4 with catch @ 02ba5eec
                       catch() { ... } // from try @ 02ba5e78 with catch @ 02ba5eec */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch() { ... } // from try @ 02ba5b5c with catch @ 02ba5ef0
                       catch() { ... } // from try @ 02ba5e80 with catch @ 02ba5ef0 */
    bRam000000000646e65d = 1;
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* try { // try from 02ba5f08 to 02ca5f1f has its CatchHandler @ 02ba5ffc */
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if (lVar2 != 0) {
                    /* try { // try from 02ba5f20 to 02ca5feb has its CatchHandler @ 02ba5ab4 */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),1,*(undefined8 *)(lVar2 + 0x28));
  }
  puVar1 = PTR_DAT_06073768;
  if (*(char *)(param_1 + 0x69) != '\0') {
    *(undefined1 *)(param_1 + 0x69) = 0;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = System_Threading_CancellationToken__get_IsCancellationRequested_4f169b0(&uStack_28,0);
    if ((uVar3 & 1) == 0) {
      lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_Panel_2aa5ae0
                        (param_1);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRacersArea_2aa1bd0
                (lVar2,0);
    }
  }
  return;
}

