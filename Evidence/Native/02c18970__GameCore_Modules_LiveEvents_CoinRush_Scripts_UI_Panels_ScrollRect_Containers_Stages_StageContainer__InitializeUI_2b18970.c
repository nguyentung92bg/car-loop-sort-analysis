/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$InitializeUI
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeUI_2b18970
                 (long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeRewardView_2b18a14
            ();
  if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xac)) {
    bVar7 = false;
  }
  else {
    bVar7 = *(char *)(param_1 + 0xb0) == '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescription_2b18a98
            (param_1,bVar7);
  if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xac)) {
    bVar7 = false;
  }
  else {
    bVar7 = *(char *)(param_1 + 0xb0) == '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2b18c7c
            (param_1,bVar7);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__CheckLockIcon_2b18d90
            (param_1);
  if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xac)) {
    bVar7 = false;
  }
  else {
    bVar7 = *(char *)(param_1 + 0xb0) == '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescriptionFieldState_2b18de4
            (param_1,bVar7);
  if ((bRam000000000646ea3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0607e1c0);
    FUN_028c25b8(PTR_DAT_0607e1c8);
    FUN_028c25b8(PTR_DAT_0607e1d0);
    FUN_028c25b8(PTR_DAT_0607e1d8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072378);
    FUN_028c25b8(PTR_DAT_0607ac20);
    FUN_028c25b8(PTR_DAT_0607e1e0);
    FUN_028c25b8(PTR_DAT_0607e1e8);
    FUN_028c25b8(PTR_DAT_0607ac28);
    bRam000000000646ea3b = 1;
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_g__SetText_57_3_2b1925c
            (param_1,*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xac));
  if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xac)) {
    bVar7 = true;
  }
  else {
    if (*(long *)(param_1 + 0x98) == 0) goto LAB_02c19170;
    bVar7 = *(char *)(*(long *)(param_1 + 0x98) + 0x20) != '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetProgressBarState_2b19174
            (param_1,bVar7);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x58),0,0);
  fVar5 = _UNK_012b5e3c;
  fVar4 = _UNK_012b5c80;
  plVar10 = *(long **)(param_1 + 0x58);
  if (plVar10 != (long *)0x0) {
    fVar13 = (float)*(int *)(param_1 + 0xa4) / (float)*(int *)(param_1 + 0xac);
    bVar7 = false;
    bVar8 = true;
    bVar9 = false;
    if (fVar13 < 1.0) {
      bVar7 = false;
      bVar8 = false;
      bVar9 = true;
      if (!NAN(fVar13)) {
        bVar7 = fVar13 < 0.0;
        bVar8 = fVar13 == 0.0;
        bVar9 = false;
      }
    }
    fVar3 = fVar13 * _UNK_012b5c80 + _UNK_012b5e3c;
    if (bVar8 || bVar7 != bVar9) {
      fVar3 = fVar13;
    }
    plVar10 = (long *)(**(code **)(*plVar10 + 0x428))
                                (fVar3,plVar10,*(undefined8 *)(*plVar10 + 0x430));
    if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xa8)) {
      fVar13 = (float)*(int *)(param_1 + 0xa8) / (float)*(int *)(param_1 + 0xac);
      bVar7 = false;
      bVar8 = true;
      bVar9 = false;
      if (fVar13 < 1.0) {
        bVar7 = false;
        bVar8 = false;
        bVar9 = true;
        if (!NAN(fVar13)) {
          bVar7 = fVar13 < 0.0;
          bVar8 = fVar13 == 0.0;
          bVar9 = false;
        }
      }
      fVar4 = fVar13 * fVar4 + fVar5;
      if (bVar8 || bVar7 != bVar9) {
        fVar4 = fVar13;
      }
      uVar11 = DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                         (fVar4,0x3f000000,*(undefined8 *)(param_1 + 0x58),0,0);
      puVar6 = PTR_DAT_06070080;
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,param_1,*(undefined8 *)PTR_DAT_0607e1d8,0);
      uVar11 = DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                         (uVar11,uVar12,*(undefined8 *)PTR_DAT_06072378);
      fVar4 = _UNK_012b59e4;
      DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                (_UNK_012b59e4,uVar11,*(undefined8 *)PTR_DAT_0607e1e0);
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070640);
      DG_Tweening_Core_DOGetter_int____ctor_4611c88
                (uVar11,param_1,*(undefined8 *)PTR_DAT_0607e1c0,0);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070648);
      DG_Tweening_Core_DOSetter_int____ctor_463fc34
                (uVar12,param_1,*(undefined8 *)PTR_DAT_0607e1c8,0);
      uVar2 = *(undefined4 *)(param_1 + 0xa8);
      if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar11 = DG_Tweening_DOTween__To_2d4a194(0x3f000000,uVar11,uVar12,uVar2,0);
      uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar11,1,*(undefined8 *)PTR_DAT_0607ac28);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,param_1,*(undefined8 *)PTR_DAT_0607e1d0,0);
      plVar10 = (long *)DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                                  (uVar11,uVar12,*(undefined8 *)PTR_DAT_0607ac20);
      if ((bRam00000000064713e8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608bf98,*(undefined8 *)PTR_DAT_0607e1e8);
        bRam00000000064713e8 = 1;
      }
      if (((plVar10 != (long *)0x0) && ((char)plVar10[0x1d] != '\0')) &&
         ((char)plVar10[0x20] == '\0')) {
        if ((int)plVar10[2] == 1) {
          plVar1 = plVar10;
          if (*plVar10 != *(long *)PTR_DAT_0608bf98) {
            plVar1 = (long *)0x0;
          }
          DG_Tweening_TweenSettingsExtensions__PrependInterval_2d5f908(fVar4,plVar1,0);
        }
        else {
          *(float *)((long)plVar10 + 0xac) = fVar4;
          *(bool *)(plVar10 + 0x23) = fVar4 <= 0.0;
        }
      }
      return plVar10;
    }
    return plVar10;
  }
LAB_02c19170:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

