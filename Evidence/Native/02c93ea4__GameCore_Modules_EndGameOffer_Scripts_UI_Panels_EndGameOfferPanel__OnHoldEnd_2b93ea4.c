/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$OnHoldEnd
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldEnd (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$OnHoldEnd
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldEnd
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__OnHoldEnd_2b93ea4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  
  lVar2 = param_1;
  if ((bRam000000000646ee73 & 1) == 0) {
    lVar2 = FUN_028c25b8(PTR_DAT_06072390);
    bRam000000000646ee73 = 1;
  }
  puVar1 = PTR_DAT_06072390;
  if (*(char *)(param_1 + 0xe0) != '\0') {
    *(undefined1 *)(param_1 + 0xe0) = 0;
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x50),0,0);
    lVar2 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                      (0x3f800000,_UNK_012b5f58,*(undefined8 *)(param_1 + 0x50),0);
    uVar4 = *(undefined8 *)puVar1;
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar2 + 0xb4) = 3;
      uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(3,0,uVar4);
      if ((uVar3 & 1) != 0) {
        fVar5 = -2.1474836e+09;
        if (*(float *)(lVar2 + 0xc0) != INFINITY) {
          fVar5 = (float)(int)*(float *)(lVar2 + 0xc0);
        }
        *(float *)(lVar2 + 0xc0) = fVar5;
      }
      *(undefined8 *)(lVar2 + 0xb8) = 0;
      thunk_FUN_028d9024((undefined8 *)(lVar2 + 0xb8),0);
    }
    return lVar2;
  }
  return lVar2;
}

