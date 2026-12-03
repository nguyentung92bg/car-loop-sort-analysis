/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$LocateAnimationObject
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__LocateAnimationObject (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$LocateAnimationObject
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__LocateAnimationObject
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__LocateAnimationObject_2a80d6c
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646e54d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e54d = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x78) != 0) {
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x78) + 0x28);
    uVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_CurrentPinPositionY_2a80038
                      (param_1);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY_2d11c8c(uVar4,uVar3,0);
    if (*(long *)(param_1 + 0x78) != 0) {
      _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayIdleAnimation_2a7cce8
                ();
      if (*(long *)(param_1 + 0x78) != 0) {
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__SetActivePositionConstraint_2a7cba8
                  (*(long *)(param_1 + 0x78),1);
        if (((*(long *)(param_1 + 0x78) != 0) &&
            (lVar2 = *(long *)(*(long *)(param_1 + 0x78) + 0x28), lVar2 != 0)) &&
           (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar2,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

