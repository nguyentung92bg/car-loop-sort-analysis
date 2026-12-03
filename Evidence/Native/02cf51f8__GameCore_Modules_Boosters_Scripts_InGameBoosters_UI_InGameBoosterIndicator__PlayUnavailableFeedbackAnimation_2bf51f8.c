/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$PlayUnavailableFeedbackAnimation
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__PlayUnavailableFeedbackAnimation (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$PlayUnavailableFeedbackAnimation
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__PlayUnavailableFeedbackAnimation
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__PlayUnavailableFeedbackAnimation_2bf51f8
               (undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06072530;
  if ((bRam000000000646f176 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    bRam000000000646f176 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 != 0) {
    plVar2 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                               (param_1);
    puVar1 = PTR_DAT_060711c8;
    if (plVar2 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar3,0,0);
                    /* WARNING: Could not recover jumptable at 0x02cf52ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

