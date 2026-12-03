/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$OnHoldStart
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldStart (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$OnHoldStart
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldStart
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldStart_2b93e18
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  
  lVar1 = param_1;
  if ((bRam000000000646ee72 & 1) == 0) {
    lVar1 = FUN_028c25b8(PTR_DAT_06072390);
    bRam000000000646ee72 = 1;
  }
  if (*(char *)(param_1 + 0xe0) != '\0') {
    return lVar1;
  }
  *(undefined1 *)(param_1 + 0xe0) = 1;
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x50),0,0);
  lVar1 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                    (0,_UNK_012b5f58,*(undefined8 *)(param_1 + 0x50),0);
  uVar3 = *(undefined8 *)PTR_DAT_06072390;
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar1 + 0xb4) = 3;
    uVar2 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(3,0,uVar3);
    if ((uVar2 & 1) != 0) {
      fVar4 = -2.1474836e+09;
      if (*(float *)(lVar1 + 0xc0) != INFINITY) {
        fVar4 = (float)(int)*(float *)(lVar1 + 0xc0);
      }
      *(float *)(lVar1 + 0xc0) = fVar4;
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0xb8),0);
  }
  return lVar1;
}

