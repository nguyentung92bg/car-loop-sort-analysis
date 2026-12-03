/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$PlayCardFocusAnimation
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardFocusAnimation (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$PlayCardFocusAnimation
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardFocusAnimation
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardFocusAnimation_2b445d8
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  float fVar7;
  
  if ((bRam000000000646ebaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646ebaa = 1;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
    puVar2 = PTR_DAT_06071670;
    if (*(long *)(param_1 + 0x90) != 0) {
      uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      uVar1 = _UNK_012b5d64;
      puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      uVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                        (*puVar6,puVar6[1],puVar6[2],_UNK_012b5d64,uVar3,0,0);
      DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar3,1,*(undefined8 *)puVar2);
      if (*(long *)(param_1 + 0x90) != 0) {
        uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
        lVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x40000000,uVar1,uVar3,0);
        uVar3 = *(undefined8 *)puVar2;
        if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar4 + 0xb4) = 1;
          uVar5 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(1,0,uVar3);
          if ((uVar5 & 1) != 0) {
            fVar7 = -2.1474836e+09;
            if (*(float *)(lVar4 + 0xc0) != INFINITY) {
              fVar7 = (float)(int)*(float *)(lVar4 + 0xc0);
            }
            *(float *)(lVar4 + 0xc0) = fVar7;
          }
          *(undefined8 *)(lVar4 + 0xb8) = 0;
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0xb8),0);
        }
        return lVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

