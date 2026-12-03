/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$get_PinTransform
UnityEngine_Transform_o* _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_PinTransform (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$get_PinTransform
   UnityEngine_Transform_o*
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_PinTransform
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_PinTransform_2a8b354
               (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x198), lVar1 != 0)) {
    if (pcRam00000000064805e8 == (code *)0x0) {
      pcRam00000000064805e8 = (code *)FUN_028c257c(&UNK_012b189f);
    }
                    /* WARNING: Could not recover jumptable at 0x059657f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805e8)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

