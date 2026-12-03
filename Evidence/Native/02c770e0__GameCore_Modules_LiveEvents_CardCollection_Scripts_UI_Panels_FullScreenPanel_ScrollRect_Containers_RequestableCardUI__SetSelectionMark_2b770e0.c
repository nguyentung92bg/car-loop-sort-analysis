/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetSelectionMark
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetSelectionMark (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, bool isSelected, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetSelectionMark
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetSelectionMark
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, bool isSelected, bool animate, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetSelectionMark_2b770e0
               (long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646ed53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770f8);
    bRam000000000646ed53 = 1;
  }
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar2 != 0
     )) {
    uVar1 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar2,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
    lVar2 = *(long *)(param_1 + 0x38);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    if (lVar2 != 0) {
      lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
                 *(undefined4 *)(lVar4 + 0x14),lVar2,0);
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
         lVar2 != 0)) {
        lVar2 = UnityEngine_GameObject__SetActive_5868b78(lVar2,param_2 & 1,0);
        if (((param_2 & 1) != 0) && (((param_3 & 1) != 0 && (((uVar1 ^ 1) & 1) != 0)))) {
          uVar3 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                            (0x3f800000,_UNK_012b5f58,*(undefined8 *)(param_1 + 0x38),0);
          lVar2 = DG_Tweening_TweenSettingsExtensions__From_2d5fb18(0,uVar3,1,0,0);
          uVar3 = *(undefined8 *)PTR_DAT_060770f8;
          if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar2 + 0xb4) = 0x1b;
            DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar3);
            *(undefined8 *)(lVar2 + 0xb8) = 0;
            *(undefined4 *)(lVar2 + 0xc0) = 0x40000000;
            thunk_FUN_028d9024((undefined8 *)(lVar2 + 0xb8),0);
          }
          return lVar2;
        }
        return lVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

