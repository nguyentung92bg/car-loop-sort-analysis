/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$OnClickButton
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnClickButton (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$OnClickButton
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnClickButton
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnClickButton_2b194ac
          (long *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  
                    /* try { // try from 02c194ac to 02d194af has its CatchHandler @ 02c194d8 */
                    /* try { // try from 02c194c4 to 02d194c7 has its CatchHandler @ 02c194e0 */
                    /* try { // try from 02c194c8 to 02d194cb has its CatchHandler @ 02c194ec */
                    /* try { // try from 02c194cc to 02d194cf has its CatchHandler @ 02c194d4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c19448 with catch @ 02c194d0
                       try { // try from 02c194d0 to 02d194ff has its CatchHandler @ 02c19334 */
  if ((bRam000000000646ea3c & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c194cc with catch @ 02c194d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c194ac with catch @ 02c194d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c19420 with catch @ 02c194dc
                        */
    FUN_028c25b8(PTR_DAT_0607df88);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c194c4 with catch @ 02c194e0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c19484 with catch @ 02c194e4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1946c with catch @ 02c194e8
                        */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c193e8 with catch @ 02c194ec
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c194c8 with catch @ 02c194ec
                        */
    FUN_028c25b8(PTR_DAT_06072a10);
                    /* try { // try from 02c19500 to 02d19503 has its CatchHandler @ 02c19530 */
    FUN_028c25b8(PTR_DAT_060779a0);
                    /* try { // try from 02c19504 to 02d1954f has its CatchHandler @ 02c19334 */
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_0607e1f8);
    FUN_028c25b8(PTR_DAT_0607e200);
                    /* catch() { ... } // from try @ 02c19500 with catch @ 02c19530 */
    FUN_028c25b8(PTR_DAT_0607e208);
    FUN_028c25b8(PTR_DAT_0607e210);
    FUN_028c25b8(PTR_DAT_0607e218);
                    /* try { // try from 02c19550 to 02d1955b has its CatchHandler @ 02c1955c */
    FUN_028c25b8(PTR_DAT_0607e220);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c19550 with catch @ 02c1955c
                        */
    FUN_028c25b8(PTR_DAT_0607e228);
    bRam000000000646ea3c = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                    (param_1);
  if (lVar4 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8();
    uVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_HasReachedMaxScore_2b18494
                      (param_1);
    if ((uVar5 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      bVar3 = (uVar6 & 1) == 0;
      puVar12 = (undefined8 *)PTR_DAT_0607e220;
      if (bVar3) {
        puVar12 = (undefined8 *)PTR_DAT_0607e200;
      }
      puVar13 = (undefined8 *)PTR_DAT_0607e228;
      if (bVar3) {
        puVar13 = (undefined8 *)PTR_DAT_0607e1f8;
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*puVar12,*puVar13,0);
      if (param_1 != (long *)0x0) {
        (**(code **)(*param_1 + 0x2a8))(param_1,uVar7,*(undefined8 *)(*param_1 + 0x2b0));
        if (param_1[0x12] != 0) {
          uVar7 = UnityEngine_Component__get_transform_58657bc(param_1[0x12],0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          puVar2 = PTR_DAT_0606ff70;
          lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar19 = *(float *)(lVar4 + 0xc);
          fVar16 = *(float *)(lVar4 + 0x10);
          fVar15 = *(float *)(lVar4 + 0x14);
          if ((bRam000000000646faf1 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0);
            bRam000000000646faf1 = 1;
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          fVar18 = fVar16 * _UNK_012b5f5c;
          fVar21 = fVar19 * _UNK_012b5f5c;
          fVar20 = fVar15 * _UNK_012b5f5c;
          fStack_70 = fVar21;
          fStack_6c = fVar18;
          uVar8 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
          uVar17 = _UNK_012b5a50;
          uStack_68 = CONCAT44(uStack_68._4_4_,0x418c0000);
          uVar11 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                             (0,0,0x418c0000,_UNK_012b5a50,uVar7,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fVar21,fVar18,fVar20,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar8,uVar11,0);
          uVar1 = _UNK_012b5bc4;
          uStack_78 = CONCAT44(uStack_78._4_4_,fVar15);
          uStack_68 = CONCAT44(0xc18c0000,(undefined4)uStack_68);
          uVar11 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                             (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,uVar7,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar11,0);
          uStack_78 = CONCAT44(fVar19,(undefined4)uStack_78);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fVar19,fVar16,fVar15,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar17,uVar8,uVar11,0);
          fVar18 = fStack_6c;
          fVar15 = fStack_70;
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fStack_70,fStack_6c,fVar20,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                             (0,0,uStack_68 & 0xffffffff,uVar1,uVar7,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar11,0);
          uVar5 = uStack_78 & 0xffffffff;
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fVar19,fVar16,uVar5,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fVar15,fVar18,fVar20,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                             (0x80000000,0x80000000,uStack_68._4_4_,uVar1,uVar7,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar11,0);
          uVar1 = uStack_78._4_4_;
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (uStack_78._4_4_,fVar16,uVar5,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (fVar15,fVar18,fVar20,uVar17,uVar7,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar8,uVar11,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar17,uVar7,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar11,0);
          uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(uVar1,fVar16,uVar5,uVar17,uVar7,0)
          ;
          uVar17 = _UNK_012b5b50;
          uVar5 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar8,uVar7,0);
          if ((uVar5 & 1) != 0) {
            DG_Tweening_Sequence__DoInsert_2d518a0(uVar17,uVar8,uVar7);
          }
          return uVar8;
        }
      }
    }
    else {
      if ((uVar6 & 1) == 0) {
        puVar12 = (undefined8 *)PTR_DAT_0607e208;
        puVar13 = (undefined8 *)PTR_DAT_0607e1f8;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          puVar12 = (undefined8 *)PTR_DAT_0607e208;
          puVar13 = (undefined8 *)PTR_DAT_0607e1f8;
        }
LAB_02c196d8:
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*puVar12,*puVar13,0);
                    /* WARNING: Could not recover jumptable at 0x02c19714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)(*param_1 + 0x2a8))(param_1,uVar7,*(undefined8 *)(*param_1 + 0x2b0));
        return uVar7;
      }
      lVar4 = param_1[0x13];
      if (lVar4 != 0) {
        if (*(char *)(lVar4 + 0x20) != '\0') {
          puVar12 = (undefined8 *)PTR_DAT_0607e218;
          puVar13 = (undefined8 *)PTR_DAT_0607e210;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            puVar12 = (undefined8 *)PTR_DAT_0607e218;
            puVar13 = (undefined8 *)PTR_DAT_0607e210;
          }
          goto LAB_02c196d8;
        }
        if (*(long *)(lVar4 + 0x18) != 0) {
          _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                    (*(undefined8 *)(*(long *)(lVar4 + 0x18) + 0x18),0x1fa,0,0,
                     *(undefined8 *)PTR_DAT_06072a10);
          lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                            (param_1);
          if (lVar4 != 0) {
            _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogStageGiftClaimed_2b15228
                      (lVar4,(int)param_1[0x14]);
            lVar4 = param_1[0x13];
            if (lVar4 != 0) {
              *(undefined1 *)(lVar4 + 0x20) = 1;
              puVar2 = PTR_DAT_060723e8;
              if ((*(long *)(lVar4 + 0x18) != 0) &&
                 (lVar4 = *(long *)(*(long *)(lVar4 + 0x18) + 0x18), lVar4 != 0)) {
                lVar14 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
                uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar4,0,*(undefined8 *)PTR_DAT_060779a0);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                uVar17 = **(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                fVar19 = (float)(*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                                  (param_1);
                if (((lVar4 != 0) && (*(long *)(lVar4 + 0x28) != 0)) &&
                   (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_FullScreenPanel_2b16ae8
                                      (), lVar4 != 0)) {
                  uVar8 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
                  uStack_68 = 0;
                  uStack_80 = 0;
                  uStack_78 = 0;
                  fStack_70 = 0.0;
                  if (lVar14 != 0) {
                    uStack_90 = 0;
                    uStack_98 = 0;
                    uStack_a0 = 0;
                    uStack_b8 = 0;
                    uStack_c0 = 0;
                    fVar16 = 0.0;
                    uStack_b0 = 0;
                    lVar4 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                                      (uVar17,fVar19,0,0x3f800000,0x43200000,lVar14,1,uVar7,uVar8,
                                       &uStack_a0,&uStack_c0,0);
                    if (lVar4 != 0) {
                      lVar14 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
                      if ((param_1[0x11] != 0) &&
                         (lVar9 = UnityEngine_Component__get_transform_58657bc(param_1[0x11],0),
                         lVar9 != 0)) {
                        fVar15 = (float)UnityEngine_Transform__get_position_5873c08(lVar9,0);
                        if (cRam000000000646d328 == '\0') {
                          FUN_028c25b8(PTR_DAT_0606f198);
                          cRam000000000646d328 = '\x01';
                        }
                        if (lVar14 != 0) {
                          lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                          UnityEngine_Transform__set_position_5873ca8
                                    (fVar15 + *(float *)(lVar9 + 0x18),
                                     fVar19 + *(float *)(lVar9 + 0x1c),
                                     fVar16 + *(float *)(lVar9 + 0x20),lVar14,0);
                          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                            _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveUpObjectAndFadeOut_2bd8fe8
                                      (0x3f800000,0x3f000000,**(long **)(*(long *)puVar2 + 0xb8),
                                       lVar4,0,0,0,0);
                            _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateUI_2b17d08
                                      (param_1);
                            plVar10 = (long *)param_1[0x11];
                            if (plVar10 != (long *)0x0) {
                              uVar7 = (**(code **)(*plVar10 + 0x268))
                                                (plVar10,1,1,*(undefined8 *)(*plVar10 + 0x270));
                              return uVar7;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

