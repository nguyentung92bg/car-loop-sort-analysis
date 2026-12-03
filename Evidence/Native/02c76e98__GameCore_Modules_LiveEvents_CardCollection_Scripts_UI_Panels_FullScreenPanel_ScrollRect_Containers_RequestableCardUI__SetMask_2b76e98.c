/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetMask
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, bool isActive, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetMask
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, bool isActive, bool animate, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask_2b76e98
               (long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined4 uVar15;
  float in_s3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  long lStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646ed54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f358);
    FUN_028c25b8(PTR_DAT_0607f360);
    bRam000000000646ed54 = 1;
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__ResetTweens_2b77238
            (param_1);
  if ((param_2 & 1) == 0) {
    if ((param_3 & 1) != 0) {
      if ((*(long *)(param_1 + 0x40) == 0) ||
         (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
         lVar12 == 0)) goto LAB_02c770dc;
      uVar9 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar12,0);
      if ((uVar9 & 1) != 0) {
        uVar15 = 0;
        uVar10 = 1;
LAB_02c77048:
        puVar3 = PTR_DAT_060800b0;
        if ((bRam000000000646ed55 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607f300);
          FUN_028c25b8(PTR_DAT_0607f308);
          FUN_028c25b8(PTR_DAT_0607f310);
          FUN_028c25b8(PTR_DAT_0607f320);
          FUN_028c25b8(PTR_DAT_06070080);
          FUN_028c25b8(PTR_DAT_06077978);
          FUN_028c25b8(PTR_DAT_060800b8);
          FUN_028c25b8(PTR_DAT_060800b0);
          bRam000000000646ed55 = 1;
        }
        uStack_60 = 0;
        lStack_58 = 0;
        lStack_50 = 0;
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Object___ctor_4ef61b4(lVar12,0);
        puVar5 = PTR_DAT_060800b8;
        puVar4 = PTR_DAT_06077978;
        puVar3 = PTR_DAT_06070080;
        if (lVar12 != 0) {
          *(undefined1 *)(lVar12 + 0x10) = uVar10;
          *(long *)(lVar12 + 0x18) = param_1;
          thunk_FUN_028d9024((long *)(lVar12 + 0x18),param_1);
          uVar2 = _UNK_012b59e4;
          uVar7 = DG_Tweening_DOTweenModuleUI__DOFade_28ad250
                            (uVar15,_UNK_012b59e4,*(undefined8 *)(param_1 + 0x40),0);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar8,lVar12,*(undefined8 *)puVar5,0);
          DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                    (uVar7,uVar8,*(undefined8 *)puVar4);
          lVar12 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout_2b76c78
                             (param_1);
          puVar4 = PTR_DAT_0607f308;
          puVar3 = PTR_DAT_0607f300;
          if ((lVar12 != 0) && (*(long *)(lVar12 + 0x18) != 0)) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_78,*(long *)(lVar12 + 0x18),*(undefined8 *)PTR_DAT_0607f320);
            lStack_58 = uStack_70;
            uStack_60 = uStack_78;
            lStack_50 = lStack_68;
            while( true ) {
              uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_60,*(undefined8 *)puVar4);
              lVar12 = lStack_50;
              if ((uVar9 & 1) == 0) {
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_60,*(undefined8 *)puVar3);
                return;
              }
              if (lStack_50 == 0) break;
              lVar11 = UnityEngine_Component__get_gameObject_58657f8(lStack_50,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar9 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar11,0);
              if ((uVar9 & 1) != 0) {
                DG_Tweening_DOTweenModuleUI__DOFade_28ad250(uVar15,uVar2,lVar12,0);
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMaskAlpha_2b774dc
              (0,param_1);
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
       lVar12 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar12,0,0);
      lVar12 = *(long *)(param_1 + 0x48);
      if (lVar12 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar12,0);
        return;
      }
    }
  }
  else if (*(long *)(param_1 + 0x60) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x60) + 0x18);
    lVar11 = *(long *)(param_1 + 0x50);
    lVar12 = 0x58;
    if (iVar1 < 5) {
      lVar12 = 0x50;
    }
    if ((lVar11 != 0) && (*(long *)(lVar11 + 0x10) != 0)) {
      lVar14 = *(long *)(param_1 + lVar12);
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(lVar11 + 0x10),lVar14 == lVar11,0);
      lVar12 = *(long *)(param_1 + 0x58);
      if ((lVar12 != 0) &&
         (((*(long *)(lVar12 + 0x10) != 0 &&
           (UnityEngine_GameObject__SetActive_5868b78(*(long *)(lVar12 + 0x10),lVar14 == lVar12,0),
           puVar3 = PTR_DAT_0607f360, lVar14 != 0)) &&
          (lVar12 = *(long *)(lVar14 + 0x18), lVar12 != 0)))) {
        iVar13 = 0;
        while (iVar13 < *(int *)(lVar12 + 0x18)) {
          lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar12,iVar13,*(undefined8 *)puVar3);
          if ((lVar12 == 0) ||
             (lVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0), lVar12 == 0))
          goto LAB_02c770dc;
          UnityEngine_GameObject__SetActive_5868b78(lVar12,iVar13 < iVar1,0);
          lVar12 = *(long *)(lVar14 + 0x18);
          iVar13 = iVar13 + 1;
          if (lVar12 == 0) goto LAB_02c770dc;
        }
        if ((*(long *)(param_1 + 0x40) != 0) &&
           (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
           lVar12 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar12,1,0);
          if (*(long *)(param_1 + 0x48) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x48),1,0);
            puVar3 = PTR_DAT_060711c8;
            if ((param_3 & 1) == 0) {
              if ((bRam000000000646ed56 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0607f300);
                FUN_028c25b8(PTR_DAT_0607f308);
                FUN_028c25b8(PTR_DAT_0607f310);
                FUN_028c25b8(PTR_DAT_060711c8);
                FUN_028c25b8(PTR_DAT_0607f320);
                bRam000000000646ed56 = 1;
              }
              lStack_50 = 0;
              uStack_48 = 0;
              uVar7 = *(undefined8 *)(param_1 + 0x40);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554
                        (0x3f800000,uVar7,0);
              lVar12 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout_2b76c78
                                 (param_1);
              puVar5 = PTR_DAT_0607f308;
              puVar4 = PTR_DAT_0607f300;
              if ((lVar12 != 0) && (*(long *)(lVar12 + 0x18) != 0)) {
                System_Collections_Generic_List_object___GetEnumerator_35b4388
                          (&lStack_68,*(long *)(lVar12 + 0x18),*(undefined8 *)PTR_DAT_0607f320);
                uStack_48 = uStack_60;
                lStack_50 = lStack_68;
                while( true ) {
                  uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                    (&lStack_50,*(undefined8 *)puVar5);
                  if ((uVar9 & 1) == 0) {
                    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                              (&lStack_50,*(undefined8 *)puVar4);
                    return;
                  }
                  if (lStack_58 == 0) break;
                  lVar12 = UnityEngine_Component__get_gameObject_58657f8(lStack_58,0);
                  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  uVar9 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar12,0);
                  if ((uVar9 & 1) != 0) {
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554
                              (0x3f800000,lStack_58,0);
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            plVar6 = *(long **)(param_1 + 0x40);
            if (plVar6 != (long *)0x0) {
              (**(code **)(*plVar6 + 0x298))(plVar6,*(undefined8 *)(*plVar6 + 0x2a0));
              if (1.0 <= in_s3) {
                return;
              }
              uVar15 = 0x3f800000;
              uVar10 = 0;
              goto LAB_02c77048;
            }
          }
        }
      }
    }
  }
LAB_02c770dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

