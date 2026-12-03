/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$AnimateFitToBounds
void _Project_Scripts_Gameplay_Controllers_CameraController__AnimateFitToBounds (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, System_ValueTuple_float__float__float__float__o splineBounds, System_ValueTuple_float__float__float__float__o holderBounds, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$AnimateFitToBounds
   void _Project_Scripts_Gameplay_Controllers_CameraController__AnimateFitToBounds
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this,
   System_ValueTuple_float__float__float__float__o splineBounds,
   System_ValueTuple_float__float__float__float__o holderBounds, float duration, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__AnimateFitToBounds_2a1a5b4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined4 in_stack_00000000;
  float fStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam000000000646e1ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072390);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646e1ef = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  fStack_74 = 0.0;
  fVar5 = (float)_Project_Scripts_Gameplay_Controllers_CameraController__MergeBounds_2a19748
                           (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar3 = _Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit_2a1992c
                    (param_9,&uStack_70,&fStack_74);
  puVar2 = PTR_DAT_06072390;
  puVar1 = PTR_DAT_06071670;
  if ((uVar3 & 1) != 0) {
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_9,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_9 + 0x20),0,0);
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_9,0);
    uVar4 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                      (uStack_70 & 0xffffffff,uStack_70._4_4_,uStack_68,in_stack_00000000,uVar4,0,0)
    ;
    DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar4,7,*(undefined8 *)puVar1);
    fVar6 = fStack_74;
    uVar4 = DG_Tweening_ShortcutExtensions__DOOrthoSize_2d537c0
                      (fStack_74,in_stack_00000000,*(undefined8 *)(param_9 + 0x20),0);
    DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar4,7,*(undefined8 *)puVar2);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_9 + 0x38),0,0);
    uVar4 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                      ((fVar5 + (float)param_2) * 0.5,0,
                       ((float)param_3 + (float)param_4) * 0.5 + _UNK_012b5ab0,in_stack_00000000,
                       *(undefined8 *)(param_9 + 0x38),0,0);
    DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar4,7,*(undefined8 *)puVar1);
    if (*(char *)(param_9 + 0x78) == '\0') {
      fVar6 = (fVar6 / 26.5) * _UNK_012b5c00;
      fVar5 = fVar6;
    }
    else {
      fVar6 = *(float *)(param_9 + 0x58);
      fVar5 = _UNK_012b5aac;
                    /* try { // try from 02b1a770 to 02c1a91f has its CatchHandler @ 02b1a770
                       catch() { ... } // from try @ 02b1a770 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1abb4 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1abd4 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1ac84 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1acc0 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1ad18 with catch @ 02b1a770
                       catch() { ... } // from try @ 02b1ad5c with catch @ 02b1a770 */
    }
    uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                      (fVar6,fVar5,fVar5,in_stack_00000000,*(undefined8 *)(param_9 + 0x38),0);
    DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar4,7,*(undefined8 *)puVar1);
  }
  return;
}

