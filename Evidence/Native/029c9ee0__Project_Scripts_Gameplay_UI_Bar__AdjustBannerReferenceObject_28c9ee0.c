/* IL2CPP: _Project.Scripts.Gameplay.UI.Bar$$AdjustBannerReferenceObject
void _Project_Scripts_Gameplay_UI_Bar__AdjustBannerReferenceObject (_Project_Scripts_Gameplay_UI_Bar_o* __this, bool reserveBannerField, float bannerHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.Bar$$AdjustBannerReferenceObject
   void _Project_Scripts_Gameplay_UI_Bar__AdjustBannerReferenceObject
   (_Project_Scripts_Gameplay_UI_Bar_o* __this, bool reserveBannerField, float bannerHeight, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_Bar__AdjustBannerReferenceObject_28c9ee0
               (long param_1,ulong param_2)

{
  long lVar1;
  
                    /* try { // try from 029c9ee4 to 02ac9f4f has its CatchHandler @ 029c97fc */
  lVar1 = *(long *)(param_1 + 0x30);
                    /* catch() { ... } // from try @ 029c9edc with catch @ 029c9ef0 */
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 029c9e90 with catch @ 029c9ef4 */
    if ((param_2 & 1) == 0) {
      lVar1 = UnityEngine_Component__get_gameObject_58657f8(lVar1,0);
      if (lVar1 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar1,0);
        return;
      }
    }
    else {
                    /* catch() { ... } // from try @ 029c9c78 with catch @ 029c9ef8 */
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1,0);
      lVar1 = *(long *)(param_1 + 0x30);
      if (lVar1 != 0) {
        if (pcRam0000000006480d60 == (code *)0x0) {
          pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
        }
        (*pcRam0000000006480d60)(lVar1,&stack0xffffffffffffffe8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

