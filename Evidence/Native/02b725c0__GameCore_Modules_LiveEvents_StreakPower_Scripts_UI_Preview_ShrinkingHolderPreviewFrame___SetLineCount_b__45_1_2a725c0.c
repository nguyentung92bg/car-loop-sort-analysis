/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$<SetLineCount>b__45_1
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame___SetLineCount_b__45_1 (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, float y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$<SetLineCount>b__45_1
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame___SetLineCount_b__45_1
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, float y, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame___SetLineCount_b__45_1_2a725c0
               (undefined4 param_1,long param_2)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  lVar1 = *(long *)(param_2 + 0x88);
  if (lVar1 != 0) {
    uStack_18 = UnityEngine_SpriteRenderer__get_size_5875c3c(lVar1,0);
    uStack_14 = param_1;
    if (pcRam0000000006480ef8 == (code *)0x0) {
      pcRam0000000006480ef8 = (code *)FUN_028c257c(&UNK_0128b9f0,0);
    }
    (*pcRam0000000006480ef8)(lVar1,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

