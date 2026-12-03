/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_MiddleIndex
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_MiddleIndex
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
              (long param_1)

{
  int iVar1;
  
  if ((bRam000000000646ebe6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f3d0);
    bRam000000000646ebe6 = 1;
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x80) + 0x18);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    return iVar1 >> 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

