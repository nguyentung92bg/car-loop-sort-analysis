/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$Reset
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__Reset (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$Reset
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__Reset
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__Reset_2ad3dcc
               (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetPosition_2ad3ab8
            (param_3,0);
  lVar1 = *(long *)(param_3 + 0x30);
  if (lVar1 != 0) {
    UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1,0);
    UnityEngine_RectTransform__set_sizeDelta_5872f2c(0,lVar1,0);
    lVar1 = *(long *)(param_3 + 0x28);
    if (lVar1 != 0) {
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1,0);
      uStack_18 = 0;
      uStack_14 = param_2;
      if (pcRam0000000006480d60 == (code *)0x0) {
        pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
      }
      (*pcRam0000000006480d60)(lVar1,&uStack_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

