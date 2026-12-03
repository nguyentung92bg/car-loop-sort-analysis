/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$PlayProgressBarAnimation
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__PlayProgressBarAnimation (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$PlayProgressBarAnimation
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__PlayProgressBarAnimation
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__PlayProgressBarAnimation_2a8d778
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646e590 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06072370);
    FUN_028c25b8(PTR_DAT_06072390);
    FUN_028c25b8(PTR_DAT_060716b0);
    bRam000000000646e590 = 1;
  }
  plVar9 = (long *)(param_1 + 0x60);
  if ((*plVar9 != 0) &&
     (uVar5 = DG_Tweening_TweenExtensions__IsPlaying_2d50e30(*plVar9,0), (uVar5 & 1) != 0)) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar9,0,0);
  }
  puVar4 = PTR_DAT_06072390;
  puVar3 = PTR_DAT_06072370;
  puVar2 = PTR_DAT_060716b0;
  puVar1 = PTR_DAT_0606ff70;
  plVar6 = *(long **)(param_1 + 0x40);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*plVar6 + 0x428))(0x3f800000,plVar6,*(undefined8 *)(*plVar6 + 0x430));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  *(undefined8 *)(param_1 + 0x60) = uVar7;
  thunk_FUN_028d9024(plVar9,uVar7);
  DG_Tweening_TweenSettingsExtensions__PrependInterval_2d5f908
            (0x3f800000,*(undefined8 *)(param_1 + 0x60),0);
  uVar10 = *(undefined8 *)(param_1 + 0x60);
  uVar7 = DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                    (0,0x3f800000,*(undefined8 *)(param_1 + 0x40),0,0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,9,*(undefined8 *)puVar4);
  uVar7 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                    (0x3f800000,uVar7,1,0,*(undefined8 *)puVar3);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar7,0);
  DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
            (_UNK_012b5db4,*(undefined8 *)(param_1 + 0x60),0);
  lVar8 = *(long *)(param_1 + 0x60);
  uVar7 = *(undefined8 *)puVar2;
  if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0')) {
    *(undefined4 *)(lVar8 + 0xa4) = 0xffffffff;
    *(undefined4 *)(lVar8 + 0xa8) = 0;
    if (*(int *)(lVar8 + 0x10) == 0) {
      *(undefined4 *)(lVar8 + 0x108) = 0x7f800000;
      return;
    }
  }
  return;
}

