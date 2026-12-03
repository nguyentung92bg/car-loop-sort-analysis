/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$PlayScoreUpAnimationOnStaticContainer
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayScoreUpAnimationOnStaticContainer (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, int32_t progressionInitialScore, int32_t progressionTargetScore, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$PlayScoreUpAnimationOnStaticContainer
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayScoreUpAnimationOnStaticContainer
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, int32_t progressionInitialScore, int32_t progressionTargetScore, float duration,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayScoreUpAnimationOnStaticContainer_2aa6648
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607c4b0;
                    /* try { // try from 02ba6684 to 02ca66a7 has its CatchHandler @ 02ba66f4 */
  if ((bRam000000000646e661 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c4b0);
    bRam000000000646e661 = 1;
  }
                    /* try { // try from 02ba66a8 to 02ca66d3 has its CatchHandler @ 02ba6530 */
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_2;
                    /* try { // try from 02ba66d4 to 02ca66db has its CatchHandler @ 02ba66fc */
  thunk_FUN_028d9024(&uStack_88,param_2);
                    /* try { // try from 02ba66dc to 02ca66df has its CatchHandler @ 02ba66f0 */
                    /* try { // try from 02ba66e0 to 02ca66e3 has its CatchHandler @ 02ba66ec */
  uStack_80 = CONCAT44(param_4,param_3);
                    /* try { // try from 02ba66e4 to 02ca6717 has its CatchHandler @ 02ba6530 */
  uStack_78 = CONCAT44(uStack_78._4_4_,param_1);
  uStack_70 = param_5;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba663c with catch @ 02ba66e8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba66e0 with catch @ 02ba66ec
                        */
  thunk_FUN_028d9024(&uStack_70,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba66dc with catch @ 02ba66f0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba6684 with catch @ 02ba66f4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba6600 with catch @ 02ba66f8
                        */
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba66d4 with catch @ 02ba66fc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba6618 with catch @ 02ba6700
                        */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayScoreUpAnimationOnStaticContainer_d__35__MoveNext_2aa7c84
            (&uStack_a0);
                    /* try { // try from 02ba6718 to 02ca671b has its CatchHandler @ 02ba673c */
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
                    /* try { // try from 02ba671c to 02ca6743 has its CatchHandler @ 02ba6530 */
  return;
}

