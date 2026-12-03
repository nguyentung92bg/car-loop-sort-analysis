/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$LateUpdate
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__LateUpdate (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$LateUpdate
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__LateUpdate
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__LateUpdate_2a719a0
               (long param_1)

{
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  if (*(char *)(param_1 + 0x120) != '\0') {
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__GetFrameFootprint_2a71554
              (param_1,&uStack_20,(long)&uStack_28 + 4,&uStack_28);
    if (*(long *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit_297ab2c
              ((undefined4)uStack_20,uStack_20._4_4_,uStack_18,uStack_28._4_4_,(undefined4)uStack_28
               ,*(long *)(param_1 + 0xa8),0);
  }
  return;
}

