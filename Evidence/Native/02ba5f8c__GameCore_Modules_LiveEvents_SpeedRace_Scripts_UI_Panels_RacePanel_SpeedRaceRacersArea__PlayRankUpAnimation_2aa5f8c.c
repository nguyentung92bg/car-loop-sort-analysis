/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$PlayRankUpAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayRankUpAnimation (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, bool playScoreUpAnimation, int32_t progressionInitialScore, int32_t progressionTargetScore, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$PlayRankUpAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayRankUpAnimation
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, bool playScoreUpAnimation, int32_t progressionInitialScore, int32_t
   progressionTargetScore, System_Threading_CancellationToken_o cancellationToken, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayRankUpAnimation_2aa5f8c
               (undefined8 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607c460;
  if ((bRam000000000646e65f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c460);
    bRam000000000646e65f = 1;
  }
                    /* try { // try from 02ba5fec to 02ca5ffb has its CatchHandler @ 02ba5ffc */
  uStack_60 = 0;
                    /* catch() { ... } // from try @ 02ba5f08 with catch @ 02ba5ffc
                       catch() { ... } // from try @ 02ba5fec with catch @ 02ba5ffc */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 02ba6000 to 02ca6003 has its CatchHandler @ 02ba600c */
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
                    /* try { // try from 02ba6004 to 02ca600f has its CatchHandler @ 02ba5ab4 */
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
                    /* catch() { ... } // from try @ 02ba6000 with catch @ 02ba600c */
  uStack_88 = param_1;
  thunk_FUN_028d9024(&uStack_88,param_1);
  uStack_78 = CONCAT44(param_3,(int)CONCAT71(uStack_78._1_7_,param_2)) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,param_4);
  uStack_80 = param_5;
  thunk_FUN_028d9024(&uStack_80,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__PlayRankUpAnimation_d__33__MoveNext_2aa7588
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

