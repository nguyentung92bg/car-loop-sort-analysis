/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$ResetPanel
void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__ResetPanel (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$ResetPanel
   void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__ResetPanel
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__ResetPanel_2d26084(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02e26084 to 02f26093 has its CatchHandler @ 02e26158 */
  if (*(long *)(param_1 + 0x50) != 0) {
                    /* try { // try from 02e2609c to 02f260a3 has its CatchHandler @ 02e2613c */
    UnityEngine_CanvasGroup__set_alpha_5aaecf4(0,*(long *)(param_1 + 0x50),0);
    if (*(long *)(param_1 + 0x58) != 0) {
                    /* try { // try from 02e260a8 to 02f260df has its CatchHandler @ 02e26130 */
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x58),0,0);
      lVar1 = *(long *)(param_1 + 0x60);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

