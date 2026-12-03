/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ClampMessagePanelInsideParent
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClampMessagePanelInsideParent (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_RectTransform_o* messageRect, UnityEngine_RectTransform_o* parentRect, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ClampMessagePanelInsideParent
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClampMessagePanelInsideParent
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   UnityEngine_RectTransform_o* messageRect, UnityEngine_RectTransform_o* parentRect, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClampMessagePanelInsideParent_29ac84c
               (undefined8 param_1,long param_2,long param_3)

{
  if ((param_3 != 0) && (UnityEngine_RectTransform__get_rect_5872aac(param_3,0), param_2 != 0)) {
    UnityEngine_RectTransform__get_rect_5872aac(param_2,0);
    UnityEngine_RectTransform__get_pivot_5872fb8(param_2,0);
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(param_2,0);
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(param_2,&stack0xffffffffffffffe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

