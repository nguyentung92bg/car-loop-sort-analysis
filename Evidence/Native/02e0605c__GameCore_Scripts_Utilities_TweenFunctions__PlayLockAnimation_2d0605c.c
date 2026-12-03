/* IL2CPP: _GameCore.Scripts.Utilities.TweenFunctions$$PlayLockAnimation
void _GameCore_Scripts_Utilities_TweenFunctions__PlayLockAnimation (UnityEngine_Transform_o* lockTransform, UnityEngine_Vector3_o originalScale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.TweenFunctions$$PlayLockAnimation
   void _GameCore_Scripts_Utilities_TweenFunctions__PlayLockAnimation (UnityEngine_Transform_o*
   lockTransform, UnityEngine_Vector3_o originalScale, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_TweenFunctions__PlayLockAnimation_2d0605c
          (ulong param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar3 = PTR_DAT_0606ff70;
  if ((bRam000000000646faf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    bRam000000000646faf1 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar7 = (float)param_2 * _UNK_012b5f5c;
  fVar9 = (float)param_1 * _UNK_012b5f5c;
  fVar8 = (float)param_3 * _UNK_012b5f5c;
  uVar4 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar1 = _UNK_012b5a50;
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,_UNK_012b5a50,param_4,0,0)
  ;
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar7,fVar8,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar4,uVar5,0);
  uVar2 = _UNK_012b5bc4;
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                    (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,param_4,0,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(param_1,param_2,param_3,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar1,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar7,fVar8,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,uVar2,param_4,0,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
  param_3 = param_3 & 0xffffffff;
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(param_1,param_2,param_3,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar7,fVar8,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                    (0x80000000,0x80000000,0xc18c0000,uVar2,param_4,0,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (param_1 & 0xffffffff,param_2,param_3,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar7,fVar8,uVar1,param_4,0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar1,param_4,0,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (param_1 & 0xffffffff,param_2,param_3,uVar1,param_4,0);
  uVar1 = _UNK_012b5b50;
  uVar6 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar4,uVar5,0);
  if ((uVar6 & 1) != 0) {
    DG_Tweening_Sequence__DoInsert_2d518a0(uVar1,uVar4,uVar5);
  }
  return uVar4;
}

