/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Stop
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Stop
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop_2a6b988
               (long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)(param_1 + 0xa8);
  if (*plVar2 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(*plVar2,0);
    if (*plVar2 == 0) goto LAB_02b6ba1c;
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar2,0);
    *plVar2 = 0;
    thunk_FUN_028d9024(plVar2,0);
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0xb0),0,0);
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Stop_29aba38(*(long *)(param_1 + 0x50),0);
    if (*(long *)(param_1 + 0x20) != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x20),0,0);
      lVar1 = *(long *)(param_1 + 0x20);
      if (lVar1 != 0) {
        if (pcRam000000000647f0b8 == (code *)0x0) {
          pcRam000000000647f0b8 = (code *)FUN_028c257c(&UNK_01286288);
        }
                    /* WARNING: Could not recover jumptable at 0x059326b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647f0b8)(lVar1,0);
        return;
      }
    }
  }
LAB_02b6ba1c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

