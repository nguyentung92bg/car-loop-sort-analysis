/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.ClassicRaceScrollRectContent$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRectContent___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ScrollRect.ClassicRaceScrollRectContent$$.ctor
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRectContent___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRectContent_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ScrollRect_ClassicRaceScrollRectContent___ctor_2b2c1f4
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
                    /* catch() { ... } // from try @ 02c2c0d0 with catch @ 02c2c1f4 */
  puVar1 = PTR_DAT_0607e648;
                    /* try { // try from 02c2c204 to 02d2c207 has its CatchHandler @ 02c2c3f8 */
                    /* try { // try from 02c2c208 to 02d2c21b has its CatchHandler @ 02c2bcac */
                    /* catch() { ... } // from try @ 02c2beec with catch @ 02c2c20c */
  if ((bRam000000000646ead8 & 1) == 0) {
                    /* try { // try from 02c2c21c to 02d2c21f has its CatchHandler @ 02c2c3e8 */
    FUN_028c25b8(PTR_DAT_0607e648);
                    /* try { // try from 02c2c220 to 02d2c26f has its CatchHandler @ 02c2bcac */
    bRam000000000646ead8 = 1;
  }
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20) + 0xc0
                                                           ) + 0x28) + 0x20) + 0xc0) + 0x88);
  lVar4 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  uVar2 = thunk_FUN_0287a350(lVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc
            (uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x238));
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar2);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

