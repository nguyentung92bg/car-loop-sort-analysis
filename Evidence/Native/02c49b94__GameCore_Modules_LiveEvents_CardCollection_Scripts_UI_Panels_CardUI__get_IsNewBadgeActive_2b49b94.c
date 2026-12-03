/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$get_IsNewBadgeActive
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__get_IsNewBadgeActive (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$get_IsNewBadgeActive
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__get_IsNewBadgeActive
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__get_IsNewBadgeActive_2b49b94
               (long param_1)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 02c4901c with catch @ 02c49b94 */
                    /* catch() { ... } // from try @ 02c4996c with catch @ 02c49b98 */
  lVar1 = *(long *)(param_1 + 0xd0);
                    /* catch() { ... } // from try @ 02c493cc with catch @ 02c49b9c */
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
                    /* catch() { ... } // from try @ 02c48ea4 with catch @ 02c49bac
                       catch() { ... } // from try @ 02c499e0 with catch @ 02c49bac */
  FUN_028c284c();
}

