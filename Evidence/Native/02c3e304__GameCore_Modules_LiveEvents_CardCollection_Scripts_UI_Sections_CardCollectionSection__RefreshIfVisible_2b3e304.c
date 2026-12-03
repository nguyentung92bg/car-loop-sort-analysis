/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$RefreshIfVisible
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__RefreshIfVisible (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$RefreshIfVisible
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__RefreshIfVisible
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__RefreshIfVisible_2b3e304
               (long param_1)

{
  undefined1 auStack_8 [8];
  
  if (*(char *)(param_1 + 0x41) != '\0') {
    auStack_8[0] = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Refresh_2b3e264
                             ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_8,0);
  }
  return;
}

