/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$.ctor
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea___ctor_2aa673c
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
                    /* catch() { ... } // from try @ 02ba6718 with catch @ 02ba673c */
  puVar2 = PTR_DAT_0607c4b8;
                    /* try { // try from 02ba6744 to 02ca674b has its CatchHandler @ 02ba6760 */
                    /* try { // try from 02ba674c to 02ca6757 has its CatchHandler @ 02ba6530 */
                    /* try { // try from 02ba6758 to 02ca675f has its CatchHandler @ 02ba6760 */
  if ((bRam000000000646e662 & 1) == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ba6744 with catch @ 02ba6760
                       catch(type#2 @ 00000000) { ... } // from try @ 02ba6758 with catch @ 02ba6760
                        */
    FUN_028c25b8(PTR_DAT_0607c4b8);
    bRam000000000646e662 = 1;
  }
  *(undefined4 *)(param_1 + 0x50) = 0x3f000000;
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

