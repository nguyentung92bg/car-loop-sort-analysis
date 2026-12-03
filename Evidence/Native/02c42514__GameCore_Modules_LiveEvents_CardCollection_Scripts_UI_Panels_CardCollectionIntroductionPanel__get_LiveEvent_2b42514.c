/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionIntroductionPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionIntroductionPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent_2b42514
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646eb9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eb9a = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

