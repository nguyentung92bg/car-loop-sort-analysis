/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$UpdateUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__UpdateUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, System_String_o* selectedCardId, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$UpdateUI
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__UpdateUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, System_String_o* selectedCardId, bool animate, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__UpdateUI_2b76e1c
               (long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = System_String__op_Equality_4d37bc0
                    (param_2,*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x10),0);
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask_2b76e98
            (param_1,~(uVar1 | uVar2) & 1,param_3 & 1);
  if ((bRam000000000646ed53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770f8);
    bRam000000000646ed53 = 1;
  }
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar3 != 0
     )) {
    uVar2 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar3,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
    lVar3 = *(long *)(param_1 + 0x38);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    if (lVar3 != 0) {
      lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                 *(undefined4 *)(lVar5 + 0x14),lVar3,0);
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
         lVar3 != 0)) {
        lVar3 = UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar1 & 1,0);
        if (((uVar1 & 1) != 0) && (((param_3 & 1) != 0 && (((uVar2 ^ 1) & 1) != 0)))) {
          uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                            (0x3f800000,_UNK_012b5f58,*(undefined8 *)(param_1 + 0x38),0);
          lVar3 = DG_Tweening_TweenSettingsExtensions__From_2d5fb18(0,uVar4,1,0,0);
          uVar4 = *(undefined8 *)PTR_DAT_060770f8;
          if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar3 + 0xb4) = 0x1b;
            DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar4);
            *(undefined8 *)(lVar3 + 0xb8) = 0;
            *(undefined4 *)(lVar3 + 0xc0) = 0x40000000;
            thunk_FUN_028d9024((undefined8 *)(lVar3 + 0xb8),0);
          }
          return lVar3;
        }
        return lVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

