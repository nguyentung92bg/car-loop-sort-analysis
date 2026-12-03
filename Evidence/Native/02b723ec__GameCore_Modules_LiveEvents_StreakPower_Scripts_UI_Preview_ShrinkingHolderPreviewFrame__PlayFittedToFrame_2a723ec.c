/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$PlayFittedToFrame
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__PlayFittedToFrame (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$PlayFittedToFrame
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__PlayFittedToFrame
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__PlayFittedToFrame_2a723ec
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e4bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e4bf = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar2 & 1) == 0) {
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__GetFrameFootprint_2a71554
              (param_1,&uStack_40,(long)&uStack_28 + 4,&uStack_28);
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Play_297b538
              ((undefined4)uStack_40,uStack_40._4_4_,uStack_38,uStack_28._4_4_,(undefined4)uStack_28
               ,param_2,0);
  }
  return;
}

