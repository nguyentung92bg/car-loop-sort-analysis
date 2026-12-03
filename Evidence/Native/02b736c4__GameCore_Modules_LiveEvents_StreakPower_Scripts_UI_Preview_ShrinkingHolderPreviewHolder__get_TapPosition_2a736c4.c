/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$get_TapPosition
UnityEngine_Vector3_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__get_TapPosition (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$get_TapPosition
   UnityEngine_Vector3_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__get_TapPosition
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__get_TapPosition_2a736c4
          (undefined8 param_1)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
                    /* try { // try from 02b736c4 to 02c736cb has its CatchHandler @ 02b73994 */
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar1 != 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar1,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

