/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$OnScrollValueChanged
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__OnScrollValueChanged (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$OnScrollValueChanged
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__OnScrollValueChanged
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this,
   UnityEngine_Vector2_o delta, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__OnScrollValueChanged_2a7cb3c
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  long lVar1;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (*(char *)(param_4 + 0x48) == '\0') {
    return;
  }
  lVar1 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__get_ParentRectTransform_2a7ca0c
                    ();
  if ((*(long *)(param_4 + 0x30) != 0) &&
     (fStack_30 = (float)UnityEngine_Transform__get_localPosition_5873108
                                   (*(long *)(param_4 + 0x30),0), lVar1 != 0)) {
    fStack_28 = param_3 + *(float *)(param_4 + 0x54);
    fStack_2c = param_2 + *(float *)(param_4 + 0x50);
    fStack_30 = fStack_30 + *(float *)(param_4 + 0x4c);
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(lVar1,&fStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

