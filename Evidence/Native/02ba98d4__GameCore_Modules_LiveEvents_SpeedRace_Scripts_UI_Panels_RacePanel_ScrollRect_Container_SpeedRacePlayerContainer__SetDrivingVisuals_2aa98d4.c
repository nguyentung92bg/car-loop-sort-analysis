/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetDrivingVisuals
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetDrivingVisuals (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, bool isDriving, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetDrivingVisuals
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetDrivingVisuals
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, bool isDriving, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetDrivingVisuals_2aa98d4
               (long param_1,byte param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  
  if (*(long *)(param_1 + 0x120) != 0) {
    bVar1 = param_2 & 1;
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__SetScrolling_2aa9910
              (*(long *)(param_1 + 0x120),bVar1);
    lVar6 = *(long *)(param_1 + 0x128);
    if (lVar6 != 0) {
      *(byte *)(lVar6 + 0x3d) = bVar1;
      UnityEngine_Behaviour__set_enabled_5864cc8(lVar6,bVar1,0);
      if (((param_2 & 1) != 0) &&
         (uVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled_5864d0c(lVar6,0),
         puVar5 = PTR_DAT_0607c718, puVar4 = PTR_DAT_06077360, puVar3 = PTR_DAT_06077358,
         puVar2 = PTR_DAT_06071a18, (uVar7 & 1) != 0)) {
        if ((bRam000000000646e6b6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06077358);
          FUN_028c25b8(PTR_DAT_06071a18);
          FUN_028c25b8(PTR_DAT_06077360);
          FUN_028c25b8(PTR_DAT_0607c718);
          bRam000000000646e6b6 = 1;
        }
        _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__CacheOriginal_2ab17d0
                  (lVar6);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(lVar6 + 0x20),0,0);
        _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__RestoreOriginal_2ab1a38
                  (lVar6);
        uVar8 = DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                          (*(float *)(lVar6 + 0x2c) + 2.0,_UNK_012b5e44,
                           *(undefined8 *)(lVar6 + 0x20),0,0);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                          (uVar8,4,*(undefined8 *)puVar3);
        DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                  (uVar8,0xffffffff,1,*(undefined8 *)puVar4);
        uVar8 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                          (0,0,0x3fc00000,_UNK_012b5ed0,*(undefined8 *)(lVar6 + 0x20),0,0);
        lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                          (uVar8,4,*(undefined8 *)puVar2);
        uVar8 = *(undefined8 *)puVar5;
        if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
           (*(char *)(lVar6 + 0x100) == '\0')) {
          *(undefined4 *)(lVar6 + 0xa4) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0xa8) = 1;
          if (*(int *)(lVar6 + 0x10) == 0) {
            *(undefined4 *)(lVar6 + 0x108) = 0x7f800000;
            return;
          }
        }
        return;
      }
      if ((bRam000000000646e6b8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646e6b8 = 1;
      }
      if (*(char *)(lVar6 + 0x3c) != '\0') {
        uVar8 = *(undefined8 *)(lVar6 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
        if ((uVar7 & 1) == 0) {
          if (*(long *)(lVar6 + 0x20) != 0) {
            UnityEngine_RectTransform__set_anchoredPosition_5872e10
                      (*(undefined4 *)(lVar6 + 0x28),*(undefined4 *)(lVar6 + 0x2c),
                       *(long *)(lVar6 + 0x20),0);
            lVar9 = *(long *)(lVar6 + 0x20);
            if (lVar9 != 0) {
              UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                        (*(float *)(lVar6 + 0x30) * _UNK_012b5bf8,0,0);
              if (pcRam0000000006480e30 == (code *)0x0) {
                pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
              }
              (*pcRam0000000006480e30)(lVar9,&stack0xffffffffffffffd0);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

