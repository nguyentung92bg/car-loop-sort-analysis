/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$SetTokenVisuals
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o* __this, _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_MultiplierAssets_o* assets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$SetTokenVisuals
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o*
   __this, _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_MultiplierAssets_o* assets,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals_2b27f3c
               (long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if ((param_2 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x10),0);
    if (*(long *)(param_1 + 0x30) != 0) {
      fVar10 = *(float *)(param_2 + 0x28);
      fVar12 = *(float *)(param_2 + 0x2c);
      fVar6 = *(float *)(param_2 + 0x20);
      fVar8 = *(float *)(param_2 + 0x24);
      lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                        (*(long *)(param_1 + 0x30),0);
      puVar1 = PTR_DAT_0606fc98;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar7 = fVar8;
      fVar9 = fVar10;
      fVar11 = fVar12;
      if ((bRam000000000646dac0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606fc98);
        FUN_028c25b8(PTR_DAT_06074fb0);
        bRam000000000646dac0 = 1;
      }
      lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar4,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_06074fb0;
      if (lVar2 != 0) {
        fVar5 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
        *(float *)(lVar4 + 0x20) = fVar6 * fVar5;
        *(float *)(lVar4 + 0x24) = fVar8 * fVar7;
        *(float *)(lVar4 + 0x28) = fVar10 * fVar9;
        *(float *)(lVar4 + 0x2c) = fVar12 * fVar11;
        plVar3 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (lVar4,*(undefined8 *)puVar1);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

