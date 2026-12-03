/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$OnEnable
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__OnEnable (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$OnEnable
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__OnEnable
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__OnEnable_2ab1878
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar4 = PTR_DAT_0607c718;
  puVar3 = PTR_DAT_06077360;
  puVar2 = PTR_DAT_06077358;
  puVar1 = PTR_DAT_06071a18;
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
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
  uVar5 = DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                    (*(float *)(param_1 + 0x2c) + 2.0,_UNK_012b5e44,*(undefined8 *)(param_1 + 0x20),
                     0,0);
  uVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,4,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
            (uVar5,0xffffffff,1,*(undefined8 *)puVar3);
  uVar5 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                    (0,0,0x3fc00000,_UNK_012b5ed0,*(undefined8 *)(param_1 + 0x20),0,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,4,*(undefined8 *)puVar1);
  uVar5 = *(undefined8 *)puVar4;
  if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0x100) == '\0')) {
    *(undefined4 *)(lVar6 + 0xa4) = 0xffffffff;
    *(undefined4 *)(lVar6 + 0xa8) = 1;
    if (*(int *)(lVar6 + 0x10) == 0) {
      *(undefined4 *)(lVar6 + 0x108) = 0x7f800000;
      return;
    }
  }
  return;
}

