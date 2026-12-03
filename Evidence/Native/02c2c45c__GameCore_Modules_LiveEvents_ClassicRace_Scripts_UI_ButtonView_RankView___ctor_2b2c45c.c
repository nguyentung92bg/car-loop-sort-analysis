/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.RankView$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_RankView___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_RankView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.RankView$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_RankView___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_RankView_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_RankView___ctor_2b2c45c
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607e658;
                    /* catch() { ... } // from try @ 02c2c444 with catch @ 02c2c468 */
                    /* try { // try from 02c2c470 to 02d2c483 has its CatchHandler @ 02c2c508 */
  if ((bRam000000000646eadc & 1) == 0) {
                    /* catch() { ... } // from try @ 02c2c19c with catch @ 02c2c484
                       try { // try from 02c2c484 to 02d2c4af has its CatchHandler @ 02c2bcac */
    FUN_028c25b8(PTR_DAT_0607e658);
                    /* catch() { ... } // from try @ 02c2bfec with catch @ 02c2c488 */
                    /* catch() { ... } // from try @ 02c2c070 with catch @ 02c2c48c */
    bRam000000000646eadc = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02c2be8c with catch @ 02c2c490 */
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

