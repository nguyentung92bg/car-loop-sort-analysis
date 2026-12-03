/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.RacersArea$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_RacersArea___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_RacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.RacersArea$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_RacersArea___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_RacersArea_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_RacersArea___ctor_2b2c144(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607e638;
                    /* try { // try from 02c2c158 to 02d2c15f has its CatchHandler @ 02c2c1e8 */
  if ((bRam000000000646ead6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e638);
    bRam000000000646ead6 = 1;
  }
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

