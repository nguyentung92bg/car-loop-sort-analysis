/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.ClassicRaceScrollRect$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRect___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.ClassicRaceScrollRect$$.ctor
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRect___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRect_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRect___ctor_2b2c19c
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
                    /* try { // try from 02c2c19c to 02d2c1c3 has its CatchHandler @ 02c2c484 */
  puVar1 = PTR_DAT_0607e640;
  if ((bRam000000000646ead7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e640);
                    /* try { // try from 02c2c1cc to 02d2c1cf has its CatchHandler @ 02c2c1e0 */
    bRam000000000646ead7 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
                    /* try { // try from 02c2c1d4 to 02d2c1d7 has its CatchHandler @ 02c2c1dc */
                    /* try { // try from 02c2c1d8 to 02d2c203 has its CatchHandler @ 02c2bcac */
                    /* catch() { ... } // from try @ 02c2c1d4 with catch @ 02c2c1dc */
                    /* catch() { ... } // from try @ 02c2c1cc with catch @ 02c2c1e0 */
  *(undefined1 *)(param_1 + 0x98) = 1;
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

