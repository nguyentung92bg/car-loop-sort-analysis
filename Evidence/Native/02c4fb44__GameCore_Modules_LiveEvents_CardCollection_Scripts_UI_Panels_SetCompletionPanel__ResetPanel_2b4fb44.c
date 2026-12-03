/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$ResetPanel
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__ResetPanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$ResetPanel
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__ResetPanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__ResetPanel_2b4fb44
               (long param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0), lVar1 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,0,0);
    lVar1 = *(long *)(param_1 + 0x78);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar1 != 0) {
      puVar2 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388(*puVar2,puVar2[1],puVar2[2],lVar1,0);
      lVar1 = *(long *)(param_1 + 0x88);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar1 != 0) {
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar1,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

