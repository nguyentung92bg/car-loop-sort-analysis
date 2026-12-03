/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.Container.ClassicRaceContainer$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_Container_ClassicRaceContainer___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_Container_ClassicRaceContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.Container.ClassicRaceContainer$$.ctor
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_Container_ClassicRaceContainer___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_Container_ClassicRaceContainer_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_Container_ClassicRaceContainer___ctor_2b2c23c
          (ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_0607e650;
  if ((bRam000000000646ead9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e650);
    bRam000000000646ead9 = 1;
  }
                    /* try { // try from 02c2c270 to 02d2c277 has its CatchHandler @ 02c2c42c */
                    /* try { // try from 02c2c280 to 02d2c287 has its CatchHandler @ 02c2c424 */
  if ((bRam0000000006471f4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080458,*(undefined8 *)puVar1);
    bRam0000000006471f4d = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

