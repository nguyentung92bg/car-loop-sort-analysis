/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$PlayCardUnfocusAnimation
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardUnfocusAnimation (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$PlayCardUnfocusAnimation
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardUnfocusAnimation
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardUnfocusAnimation_2b44c34
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646ebab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646ebab = 1;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
    puVar2 = PTR_DAT_06071670;
    if (*(long *)(param_1 + 0x90) != 0) {
      uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
      uVar1 = _UNK_012b5d64;
      uVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                        (*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                         *(undefined4 *)(param_1 + 0xa0),_UNK_012b5d64,uVar3,0,0);
      DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar3,1,*(undefined8 *)puVar2);
      if (*(long *)(param_1 + 0x90) != 0) {
        uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
        uVar3 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x3f800000,uVar1,uVar3,0);
        DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar3,1,*(undefined8 *)puVar2);
        if ((*(long *)(param_1 + 0x90) != 0) &&
           (lVar4 = *(long *)(*(long *)(param_1 + 0x90) + 0xd0), lVar4 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

