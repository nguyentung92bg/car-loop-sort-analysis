/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$Update
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Update (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$Update
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Update
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Update_2b4d0f0
               (long param_1)

{
  int iVar1;
  
  iVar1 = UnityEngine_Input__get_touchCount_58c271c(0);
  if (iVar1 < 2) {
    if ((*(char *)(param_1 + 0x68) != '\0') &&
       (iVar1 = UnityEngine_Input__get_touchCount_58c271c(0), iVar1 == 0)) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollFinished_2b4d13c
                (param_1);
      *(undefined1 *)(param_1 + 0x68) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  return;
}

