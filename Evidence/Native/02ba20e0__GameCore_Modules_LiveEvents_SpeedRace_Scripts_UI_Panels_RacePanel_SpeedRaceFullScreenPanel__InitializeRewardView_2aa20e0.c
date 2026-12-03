/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeRewardView
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRewardView (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeRewardView
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRewardView
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRewardView_2aa20e0
               (long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  plVar4 = *(long **)(param_1 + 0x88);
                    /* try { // try from 02ba20e8 to 02ca20f3 has its CatchHandler @ 02ba2120 */
  auVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                     ();
  uVar2 = 0;
  uVar3 = auVar5._8_8_;
  if (auVar5._0_8_ != 0) {
    lVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ParticipationRewardsCollection_2a94a88
                      ();
    uVar2 = 0;
                    /* try { // try from 02ba20f8 to 02ca20fb has its CatchHandler @ 02ba2158 */
    if (lVar1 != 0) {
                    /* try { // try from 02ba20fc to 02ca20ff has its CatchHandler @ 02ba2168 */
      uVar2 = _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward_2b8cf70(lVar1,0);
                    /* try { // try from 02ba2100 to 02ca2103 has its CatchHandler @ 02ba2154 */
    }
                    /* try { // try from 02ba2104 to 02ca2107 has its CatchHandler @ 02ba2160 */
    uVar3 = uVar2;
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 02ba2108 to 02ca210b has its CatchHandler @ 02ba2150 */
                    /* try { // try from 02ba210c to 02ca210f has its CatchHandler @ 02ba2148 */
                    /* try { // try from 02ba2110 to 02ca2113 has its CatchHandler @ 02ba2140 */
                    /* try { // try from 02ba2114 to 02ca211f has its CatchHandler @ 02ba216c */
                    /* catch() { ... } // from try @ 02ba20e8 with catch @ 02ba2120
                       try { // try from 02ba2120 to 02ca2183 has its CatchHandler @ 02ba1d20 */
                    /* catch() { ... } // from try @ 02ba20d0 with catch @ 02ba2124 */
                    /* catch() { ... } // from try @ 02ba1ed8 with catch @ 02ba2128 */
                    /* catch() { ... } // from try @ 02ba1efc with catch @ 02ba212c */
                    /* catch() { ... } // from try @ 02ba1edc with catch @ 02ba2130 */
                    /* WARNING: Could not recover jumptable at 0x02ba2134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02ba1eb4 with catch @ 02ba2134 */
      (**(code **)(*plVar4 + 0x1f8))
                (_UNK_012b5f30,plVar4,uVar2,0,0,0,0,0,*(undefined8 *)(*plVar4 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ba1e44 with catch @ 02ba2138 */
  FUN_028c284c(uVar2,uVar3);
}

