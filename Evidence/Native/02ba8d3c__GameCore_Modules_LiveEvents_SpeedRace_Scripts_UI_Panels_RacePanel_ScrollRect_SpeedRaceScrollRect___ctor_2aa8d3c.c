/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$.ctor
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect___ctor_2aa8d3c
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_0607c5a8;
  if ((bRam000000000646e66e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c5a8);
    bRam000000000646e66e = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x3a03126f;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

