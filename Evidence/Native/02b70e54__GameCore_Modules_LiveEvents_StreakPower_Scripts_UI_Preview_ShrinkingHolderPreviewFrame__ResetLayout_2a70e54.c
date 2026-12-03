/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$ResetLayout
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__ResetLayout (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$ResetLayout
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__ResetLayout
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__ResetLayout_2a70e54
               (long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar1,0,0);
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__StopIdleParticle_2a719f8
            (param_1);
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar2 != 0) {
    UnityEngine_Transform__set_localPosition_5873194
              (*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),
               *(undefined4 *)(param_1 + 0xec),lVar2,0);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    if (lVar2 != 0) {
      lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar3 + 0xc),*(undefined4 *)(lVar3 + 0x10),
                 *(undefined4 *)(lVar3 + 0x14),lVar2,0);
                    /* try { // try from 02b70f04 to 02c70f07 has its CatchHandler @ 02b7103c */
      _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__SetLineCount_2a71a2c
                (param_1,*(undefined4 *)(param_1 + 0xe0),0);
                    /* try { // try from 02b70f10 to 02c70f13 has its CatchHandler @ 02b71038 */
      lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* try { // try from 02b70f14 to 02c70f1f has its CatchHandler @ 02b70a18 */
      if (cRam000000000646d551 == '\0') {
                    /* try { // try from 02b70f20 to 02c70f23 has its CatchHandler @ 02b71014 */
        FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02b70f2c to 02c70f2f has its CatchHandler @ 02b71010 */
        cRam000000000646d551 = '\x01';
      }
      if (lVar2 != 0) {
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

