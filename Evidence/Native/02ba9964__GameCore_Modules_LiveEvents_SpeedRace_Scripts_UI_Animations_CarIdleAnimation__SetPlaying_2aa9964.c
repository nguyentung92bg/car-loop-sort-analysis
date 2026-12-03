/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$SetPlaying
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__SetPlaying (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, bool shouldPlay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$SetPlaying
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__SetPlaying
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, bool
   shouldPlay, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__SetPlaying_2aa9964
               (long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  
  *(byte *)(param_1 + 0x3d) = param_2 & 1;
  UnityEngine_Behaviour__set_enabled_5864cc8(param_1,param_2 & 1,0);
  if (((param_2 & 1) != 0) &&
     (uVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled_5864d0c(param_1,0),
     puVar4 = PTR_DAT_0607c718, puVar3 = PTR_DAT_06077360, puVar2 = PTR_DAT_06077358,
     puVar1 = PTR_DAT_06071a18, (uVar5 & 1) != 0)) {
    if ((bRam000000000646e6b6 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06077358);
      FUN_028c25b8(PTR_DAT_06071a18);
      FUN_028c25b8(PTR_DAT_06077360);
      FUN_028c25b8(PTR_DAT_0607c718);
      bRam000000000646e6b6 = 1;
    }
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__CacheOriginal_2ab17d0
              (param_1);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x20),0,0);
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__RestoreOriginal_2ab1a38
              (param_1);
    uVar6 = DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                      (*(float *)(param_1 + 0x2c) + 2.0,_UNK_012b5e44,
                       *(undefined8 *)(param_1 + 0x20),0,0);
    uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar6,4,*(undefined8 *)puVar2);
    DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
              (uVar6,0xffffffff,1,*(undefined8 *)puVar3);
    uVar6 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                      (0,0,0x3fc00000,_UNK_012b5ed0,*(undefined8 *)(param_1 + 0x20),0,0);
    lVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar6,4,*(undefined8 *)puVar1);
    uVar6 = *(undefined8 *)puVar4;
    if (((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) && (*(char *)(lVar7 + 0x100) == '\0')) {
      *(undefined4 *)(lVar7 + 0xa4) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0xa8) = 1;
      if (*(int *)(lVar7 + 0x10) == 0) {
        *(undefined4 *)(lVar7 + 0x108) = 0x7f800000;
        return;
      }
    }
    return;
  }
  if ((bRam000000000646e6b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e6b8 = 1;
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
    if ((uVar5 & 1) == 0) {
      if (*(long *)(param_1 + 0x20) != 0) {
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                   *(long *)(param_1 + 0x20),0);
        lVar7 = *(long *)(param_1 + 0x20);
        if (lVar7 != 0) {
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                    (*(float *)(param_1 + 0x30) * _UNK_012b5bf8,0,0);
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
          }
          (*pcRam0000000006480e30)(lVar7,&stack0xffffffffffffffd0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

