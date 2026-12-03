/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnRectCullingChanged
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnRectCullingChanged (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnRectCullingChanged
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnRectCullingChanged
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   bool visible, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnRectCullingChanged_2b3e204
               (long param_1,byte param_2)

{
  ulong uVar1;
  undefined1 auStack_18 [8];
  
  if ((param_2 & 1) == 0) {
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  else {
    uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
                      (param_1,0);
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x41) == '\0') {
      auStack_18[0] =
           _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Refresh_2b3e264
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    }
  }
  *(byte *)(param_1 + 0x41) = param_2 & 1;
  return;
}

