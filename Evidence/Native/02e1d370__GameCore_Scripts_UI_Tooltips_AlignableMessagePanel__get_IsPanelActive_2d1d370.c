/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$get_IsPanelActive
bool _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__get_IsPanelActive (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$get_IsPanelActive
   bool _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__get_IsPanelActive
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__get_IsPanelActive_2d1d370
               (undefined8 param_1)

{
  long lVar1;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    if (pcRam00000000064806b8 == (code *)0x0) {
      pcRam00000000064806b8 = (code *)FUN_028c257c(&UNK_01284cce);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b8)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

