/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.WinPanelArea$$Initialize
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__Initialize (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.WinPanelArea$$Initialize
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__Initialize
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__Initialize_2b2c3a8
               (long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_18;
  
  if ((bRam000000000646eadb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646eadb = 1;
  }
                    /* try { // try from 02c2c3e4 to 02d2c443 has its CatchHandler @ 02c2bcac */
  lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__get_ClassicRace_2b2c318
                    (param_1);
                    /* catch() { ... } // from try @ 02c2c21c with catch @ 02c2c3e8 */
                    /* catch() { ... } // from try @ 02c2c204 with catch @ 02c2c3f8 */
  if (((lVar2 != 0) && (*(long *)(lVar2 + 0x20) != 0)) &&
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x58), lVar2 != 0)) {
                    /* catch() { ... } // from try @ 02c2c37c with catch @ 02c2c408 */
    lVar3 = *(long *)(param_1 + 0x48);
                    /* catch() { ... } // from try @ 02c2c378 with catch @ 02c2c40c */
                    /* catch() { ... } // from try @ 02c2c024 with catch @ 02c2c410 */
                    /* catch() { ... } // from try @ 02c2c374 with catch @ 02c2c414 */
                    /* catch() { ... } // from try @ 02c2c370 with catch @ 02c2c418 */
    iVar1 = *(int *)(lVar2 + 0x14);
    if (*(int *)(lVar2 + 0x10) <= *(int *)(lVar2 + 0x14)) {
      iVar1 = *(int *)(lVar2 + 0x10);
    }
                    /* catch() { ... } // from try @ 02c2be3c with catch @ 02c2c41c */
    uStack_18 = 0;
                    /* catch() { ... } // from try @ 02c2c368 with catch @ 02c2c420 */
    System_Nullable_int____ctor_37d569c(&uStack_18,iVar1,*(undefined8 *)PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02c2c280 with catch @ 02c2c424 */
    if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02c2be28 with catch @ 02c2c428 */
                    /* catch() { ... } // from try @ 02c2c270 with catch @ 02c2c42c */
      _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__Animate_2b279a8
                (_UNK_012b5b14,lVar3,uStack_18,0,0);
                    /* try { // try from 02c2c444 to 02d2c447 has its CatchHandler @ 02c2c468 */
                    /* try { // try from 02c2c448 to 02d2c46f has its CatchHandler @ 02c2bcac */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

