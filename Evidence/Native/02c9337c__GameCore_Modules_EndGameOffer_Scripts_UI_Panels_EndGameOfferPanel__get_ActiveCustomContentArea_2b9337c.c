/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_ActiveCustomContentArea
_GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_ActiveCustomContentArea (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_ActiveCustomContentArea
   _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_ActiveCustomContentArea
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_ActiveCustomContentArea_2b9337c
          (long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646ee67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060809a0);
    bRam000000000646ee67 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x78);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c933b0 to 02d933b7 has its CatchHandler @ 02c939b0 */
  uVar1 = *(uint *)(param_1 + 0xb8);
                    /* try { // try from 02c933c8 to 02d933cf has its CatchHandler @ 02c939d0 */
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar1,*(undefined8 *)PTR_DAT_060809a0);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    if (uVar1 < *(uint *)(lVar2 + 0x18)) {
      return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

