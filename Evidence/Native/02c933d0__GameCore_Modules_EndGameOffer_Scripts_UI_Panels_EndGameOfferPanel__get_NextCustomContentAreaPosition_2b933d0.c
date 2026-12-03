/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_NextCustomContentAreaPosition
UnityEngine_Vector2_o _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_NextCustomContentAreaPosition (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_NextCustomContentAreaPosition
   UnityEngine_Vector2_o
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_NextCustomContentAreaPosition
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

float _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_NextCustomContentAreaPosition_2b933d0
                (void)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ee68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee68 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02c93410 to 02d9341b has its CatchHandler @ 02c939bc */
    fVar2 = (float)_GameCore_Scripts_GameManager__get_ScreenWidth_2cfee30
                             (**(long **)(*(long *)puVar1 + 0xb8),0);
    return fVar2 * 0.25;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

