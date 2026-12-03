/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$OnClickAction
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__OnClickAction (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$OnClickAction
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__OnClickAction
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__OnClickAction_2acc0d8
                (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((bRam000000000646e79e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e79e = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_IsUnlocked_2acbf48
                    ();
  if ((uVar4 & 1) != 0) {
    return uVar4;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x50),1,0);
  if (*(long *)(param_1 + 0x50) != 0) {
    plVar5 = (long *)TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x50),0);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    if ((plVar5 != (long *)0x0) && (*plVar5 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar5);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_2d118ec
              (_UNK_012b5aac,_UNK_012b5bac,plVar5,0,0,0);
    if (*(long *)(param_1 + 0x40) != 0) {
      uVar6 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      puVar3 = PTR_DAT_0606ff70;
      lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar10 = *(float *)(lVar9 + 0xc);
      fVar11 = *(float *)(lVar9 + 0x10);
      fVar12 = *(float *)(lVar9 + 0x14);
      if ((bRam000000000646faf1 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606ff70,0);
        bRam000000000646faf1 = 1;
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar13 = fVar11 * _UNK_012b5f5c;
      fVar15 = fVar10 * _UNK_012b5f5c;
      fVar14 = fVar12 * _UNK_012b5f5c;
      uVar4 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      uVar1 = _UNK_012b5a50;
      uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0,0,0x418c0000,_UNK_012b5a50,uVar6,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar15,fVar13,fVar14,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar4,uVar7,0);
      uVar2 = _UNK_012b5bc4;
      uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,uVar6,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar10,fVar11,fVar12,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar1,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar15,fVar13,fVar14,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,uVar2,uVar6,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar10,fVar11,fVar12,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar15,fVar13,fVar14,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (0x80000000,0x80000000,0xc18c0000,uVar2,uVar6,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar10,fVar11,fVar12,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar15,fVar13,fVar14,uVar1,uVar6,0);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar4,uVar7,0);
      uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar1,uVar6,0,0);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar4,uVar7,0);
      uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(fVar10,fVar11,fVar12,uVar1,uVar6,0);
      uVar1 = _UNK_012b5b50;
      uVar8 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar4,uVar6,0);
      if ((uVar8 & 1) != 0) {
        DG_Tweening_Sequence__DoInsert_2d518a0(uVar1,uVar4,uVar6);
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

