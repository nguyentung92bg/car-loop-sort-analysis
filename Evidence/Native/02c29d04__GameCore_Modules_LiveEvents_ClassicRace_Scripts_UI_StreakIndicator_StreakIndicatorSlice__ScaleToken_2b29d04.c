/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$ScaleToken
DG_Tweening_Tween_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__ScaleToken (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o* __this, float scale, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$ScaleToken
   DG_Tweening_Tween_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__ScaleToken
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o*
   __this, float scale, float duration, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__ScaleToken_2b29d04
          (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  if (*(long *)(param_3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_3 + 0x28),0);
  puVar1 = PTR_DAT_0608b7a0;
  if ((bRam000000000646fe0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ffc8,0);
    FUN_028c25b8(PTR_DAT_0606ffd0);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070b28);
    FUN_028c25b8(PTR_DAT_0608b7a8);
    FUN_028c25b8(PTR_DAT_0608b7b0);
    FUN_028c25b8(PTR_DAT_0608b7a0);
    bRam000000000646fe0f = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar8,0);
  puVar6 = PTR_DAT_0608b7b0;
  puVar5 = PTR_DAT_0608b7a8;
  puVar4 = PTR_DAT_06070b28;
  puVar3 = PTR_DAT_0606ffd0;
  puVar2 = PTR_DAT_0606ffc8;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar8 != 0) {
    puVar10 = (undefined8 *)(lVar8 + 0x10);
    *puVar10 = uVar7;
    thunk_FUN_028d9024(puVar10,uVar7);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_Vector3____ctor_461252c(uVar7,lVar8,*(undefined8 *)puVar5,0);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_Vector3____ctor_46407a4(uVar9,lVar8,*(undefined8 *)puVar6,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = DG_Tweening_DOTween__To_2d4a534(param_1,param_1,param_1,param_2,uVar7,uVar9);
    DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
              (uVar7,*puVar10,*(undefined8 *)puVar4);
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

