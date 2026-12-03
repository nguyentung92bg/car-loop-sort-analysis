/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel___ctor_2b2b548
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607e610;
                    /* try { // try from 02c2b54c to 02d2b557 has its CatchHandler @ 02c2b168 */
                    /* try { // try from 02c2b558 to 02d2b55f has its CatchHandler @ 02c2b560 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c2b524 with catch @ 02c2b560
                       catch(type#2 @ 00000000) { ... } // from try @ 02c2b558 with catch @ 02c2b560
                        */
  if ((bRam000000000646eacf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e610);
    bRam000000000646eacf = 1;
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

