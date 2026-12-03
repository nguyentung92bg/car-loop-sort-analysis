/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$<ShowCardFaceAsync>b__77_1
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___ShowCardFaceAsync_b__77_1 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$<ShowCardFaceAsync>b__77_1
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___ShowCardFaceAsync_b__77_1
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___ShowCardFaceAsync_b__77_1_2b4b3f4
               (long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(long *)(param_1 + 0xd0) != 0) {
    uVar1 = UnityEngine_GameObject__get_activeSelf_5868bbc(*(long *)(param_1 + 0xd0),0);
    if ((uVar1 & 1) != 0) {
      if ((*(long *)(param_1 + 0xf0) == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xf0),0),
         lVar2 == 0)) goto LAB_02c4b470;
                    /* try { // try from 02c4b424 to 02d4b4cb has its CatchHandler @ 02c4b024 */
      UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
    }
    if (*(long *)(param_1 + 0x100) != 0) {
      if (*(int *)(*(long *)(param_1 + 0x100) + 0x1c) != 1) {
        return;
      }
      if ((*(long *)(param_1 + 0xf8) != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xf8),0),
         lVar2 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar2,1);
        return;
      }
    }
  }
LAB_02c4b470:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

