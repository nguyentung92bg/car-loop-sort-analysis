/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$PlayLockAnimation
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__PlayLockAnimation (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$PlayLockAnimation
   void 
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__PlayLockAnimation
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__PlayLockAnimation_29a3e44
                (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dddd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dddd = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
  if ((uVar4 & 1) != 0) {
    if (*(long *)(param_1 + 0x48) != 0) {
      uVar8 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x48),0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      puVar3 = PTR_DAT_0606ff70;
      lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar9 = *(float *)(lVar7 + 0xc);
      fVar10 = *(float *)(lVar7 + 0x10);
      fVar11 = *(float *)(lVar7 + 0x14);
      if ((bRam000000000646faf1 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606ff70,0);
        bRam000000000646faf1 = 1;
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar12 = fVar10 * _UNK_012b5f5c;
      fVar14 = fVar9 * _UNK_012b5f5c;
      fVar13 = fVar11 * _UNK_012b5f5c;
      uVar4 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      uVar1 = _UNK_012b5a50;
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0,0,0x418c0000,_UNK_012b5a50,uVar8,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar14,fVar12,fVar13,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar4,uVar5,0);
      uVar2 = _UNK_012b5bc4;
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,uVar8,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar10,fVar11,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar1,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar14,fVar12,fVar13,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,uVar2,uVar8,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar10,fVar11,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar14,fVar12,fVar13,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0x80000000,0x80000000,0xc18c0000,uVar2,uVar8,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar10,fVar11,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar14,fVar12,fVar13,uVar1,uVar8,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar4,uVar5,0);
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar1,uVar8,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar5,0);
      uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar9,fVar10,fVar11,uVar1,uVar8,0);
      uVar1 = _UNK_012b5b50;
      uVar6 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar4,uVar8,0);
      if ((uVar6 & 1) != 0) {
        DG_Tweening_Sequence__DoInsert_2d518a0(uVar1,uVar4,uVar8);
      }
      return uVar4;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return uVar4;
}

