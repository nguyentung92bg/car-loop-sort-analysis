/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$OnClickButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__OnClickButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* WARNING: Removing unreachable block (ram,0x02a85d14) */
/* WARNING: Removing unreachable block (ram,0x02a85d20) */
/* WARNING: Removing unreachable block (ram,0x02a85d24) */
/* WARNING: Removing unreachable block (ram,0x02a85d2c) */
/* WARNING: Removing unreachable block (ram,0x02a85d38) */
/* WARNING: Removing unreachable block (ram,0x02a85d40) */
/* WARNING: Removing unreachable block (ram,0x02a85d4c) */
/* WARNING: Removing unreachable block (ram,0x02a85d64) */
/* WARNING: Removing unreachable block (ram,0x02a85d70) */
/* WARNING: Removing unreachable block (ram,0x02a85754) */
/* WARNING: Removing unreachable block (ram,0x02a85770) */
/* WARNING: Removing unreachable block (ram,0x02a85790) */
/* WARNING: Removing unreachable block (ram,0x02a8579c) */
/* WARNING: Removing unreachable block (ram,0x02a857a0) */
/* WARNING: Removing unreachable block (ram,0x02a8582c) */
/* WARNING: Removing unreachable block (ram,0x02a857a8) */
/* WARNING: Removing unreachable block (ram,0x02a857b4) */
/* WARNING: Removing unreachable block (ram,0x02a857bc) */
/* WARNING: Removing unreachable block (ram,0x02a857c8) */
/* WARNING: Removing unreachable block (ram,0x02a857e8) */
/* WARNING: Removing unreachable block (ram,0x02a85838) */
/* WARNING: Removing unreachable block (ram,0x02a85840) */
/* WARNING: Removing unreachable block (ram,0x02a857fc) */
/* WARNING: Removing unreachable block (ram,0x02a85804) */
/* WARNING: Removing unreachable block (ram,0x02a85810) */
/* WARNING: Removing unreachable block (ram,0x02a85818) */
/* WARNING: Removing unreachable block (ram,0x02a8585c) */
/* WARNING: Removing unreachable block (ram,0x02a85d94) */
/* WARNING: Removing unreachable block (ram,0x02a85da0) */
/* WARNING: Removing unreachable block (ram,0x02a85aec) */
/* WARNING: Removing unreachable block (ram,0x02a85b08) */
/* WARNING: Removing unreachable block (ram,0x02a85b28) */
/* WARNING: Removing unreachable block (ram,0x02a85b34) */
/* WARNING: Removing unreachable block (ram,0x02a85b38) */
/* WARNING: Removing unreachable block (ram,0x02a85b40) */
/* WARNING: Removing unreachable block (ram,0x02a85b4c) */
/* WARNING: Removing unreachable block (ram,0x02a85b50) */
/* WARNING: Removing unreachable block (ram,0x02a85b64) */
/* WARNING: Removing unreachable block (ram,0x02a85b6c) */
/* WARNING: Removing unreachable block (ram,0x02a85b80) */
/* WARNING: Removing unreachable block (ram,0x02a85be8) */
/* WARNING: Removing unreachable block (ram,0x02a85bf0) */
/* WARNING: Removing unreachable block (ram,0x02a85c1c) */
/* WARNING: Removing unreachable block (ram,0x02a85c04) */
/* WARNING: Removing unreachable block (ram,0x02a85b88) */
/* WARNING: Removing unreachable block (ram,0x02a85b90) */
/* WARNING: Removing unreachable block (ram,0x02a85b98) */
/* WARNING: Removing unreachable block (ram,0x02a85bb0) */
/* WARNING: Removing unreachable block (ram,0x02a85bc4) */
/* WARNING: Removing unreachable block (ram,0x02a85bcc) */
/* WARNING: Removing unreachable block (ram,0x02a85bd8) */
/* WARNING: Removing unreachable block (ram,0x02a85c10) */
/* WARNING: Removing unreachable block (ram,0x02a85ba4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$OnClickButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__OnClickButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__OnClickButton_2ac9870
                (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                    ();
  if (lVar8 != 0) {
    iVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar8,0);
    if ((iVar6 == 0) &&
       (uVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsStageCompleted_2ac9934
                          (param_1), (uVar9 & 1) != 0)) {
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
                        ();
      puVar2 = PTR_DAT_0607cd38;
      if (lVar8 != 0) {
        if ((bRam000000000646e7ef & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060713e0);
          FUN_028c25b8(PTR_DAT_060713e8);
          FUN_028c25b8(PTR_DAT_0607a3c0);
          FUN_028c25b8(PTR_DAT_060713f0);
          FUN_028c25b8(PTR_DAT_0607cd40);
          FUN_028c25b8(PTR_DAT_0607cd38);
          bRam000000000646e7ef = 1;
        }
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Object___ctor_4ef61b4(lVar10,0);
        if (lVar10 != 0) {
          *(long *)(lVar10 + 0x18) = lVar8;
          thunk_FUN_028d9024((long *)(lVar10 + 0x18),lVar8);
          lVar11 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                             (lVar8);
          if (lVar11 != 0) {
            uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                              (lVar11,0);
            *(undefined4 *)(lVar10 + 0x10) = uVar7;
            lVar11 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                               (lVar8);
            if (lVar11 != 0) {
              *(undefined4 *)(lVar11 + 0x40) = 8;
              lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                                (lVar8);
              puVar5 = PTR_DAT_0607cd40;
              puVar4 = PTR_DAT_060713f0;
              puVar3 = PTR_DAT_060713e8;
              puVar2 = PTR_DAT_060713e0;
              if ((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
                _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnSubFlow_2abd388
                          (*(long *)(lVar8 + 0x28),1,1,0);
                uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                System_Func_UniTask____ctor_4a5557c(uVar12,lVar10,*(undefined8 *)puVar5,0);
                lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(lVar8,uVar12,0,0);
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar2 = PTR_DAT_060713e8;
                if ((bRam000000000646dc8c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_060713e8,0,1,0);
                  FUN_028c25b8(PTR_DAT_060762a0);
                  FUN_028c25b8(PTR_DAT_060762a8);
                  FUN_028c25b8(PTR_DAT_060762f8);
                  bRam000000000646dc8c = 1;
                }
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
                if ((uVar9 & 1) == 0) {
                  return uVar9;
                }
                if (lVar8 != 0) {
                  *(undefined4 *)(lVar8 + 0x20) = 2;
                  lVar10 = *(long *)puVar2;
                  if (*(int *)(lVar10 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar10 = *(long *)puVar2;
                  }
                  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
                  if (lVar10 != 0) {
                    System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                              (lVar10,lVar8,*(undefined8 *)PTR_DAT_060762a0);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar9 = _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114
                                      (lVar8);
                    return uVar9;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    else {
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__OnClickButton_2ac9bd8
                (param_1);
      uVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                        (param_1);
      if ((uVar9 & 1) != 0) {
        return uVar9;
      }
      if (*(long *)(param_1 + 0x40) != 0) {
        uVar12 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        puVar2 = PTR_DAT_0606ff70;
        lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar15 = *(float *)(lVar8 + 0xc);
        fVar16 = *(float *)(lVar8 + 0x10);
        fVar17 = *(float *)(lVar8 + 0x14);
        if ((bRam000000000646faf1 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606ff70,0);
          bRam000000000646faf1 = 1;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar18 = fVar16 * _UNK_012b5f5c;
        fVar20 = fVar15 * _UNK_012b5f5c;
        fVar19 = fVar17 * _UNK_012b5f5c;
        uVar9 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        uVar7 = _UNK_012b5a50;
        uVar13 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                           (0,0,0x418c0000,_UNK_012b5a50,uVar12,0,0);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar20,fVar18,fVar19,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar9,uVar13,0);
        uVar1 = _UNK_012b5bc4;
        uVar13 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                           (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,uVar12,0,0);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar15,fVar16,fVar17,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar7,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar20,fVar18,fVar19,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,uVar1,uVar12,0,0);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar15,fVar16,fVar17,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar20,fVar18,fVar19,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                           (0x80000000,0x80000000,0xc18c0000,uVar1,uVar12,0,0);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar15,fVar16,fVar17,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar20,fVar18,fVar19,uVar7,uVar12,0);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar9,uVar13,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar7,uVar12,0,0);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar13,0);
        uVar12 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (fVar15,fVar16,fVar17,uVar7,uVar12,0);
        uVar7 = _UNK_012b5b50;
        uVar14 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar9,uVar12,0);
        if ((uVar14 & 1) != 0) {
          DG_Tweening_Sequence__DoInsert_2d518a0(uVar7,uVar9,uVar12);
        }
        return uVar9;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

