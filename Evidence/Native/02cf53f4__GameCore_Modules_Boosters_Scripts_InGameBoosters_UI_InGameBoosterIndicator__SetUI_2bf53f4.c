/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetUI
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetUI (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetUI
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetUI
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetUI_2bf53f4
               (long *param_1)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x2f8))(param_1,*(undefined8 *)(*param_1 + 0x300));
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02cf543c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x208))(param_1,*(undefined8 *)(*param_1 + 0x210));
    return;
  }
  lVar2 = param_1[0x1a];
  if (lVar2 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar2,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

