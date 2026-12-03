/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool isNewBadgeActive, UnityEngine_Vector3_o position, UnityEngine_Vector2_o size, System_Action_o* closeCallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool
   isNewBadgeActive, UnityEngine_Vector3_o position, UnityEngine_Vector2_o size, System_Action_o*
   closeCallback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Initialize_2b43914
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,long param_6,long param_7,uint param_8,undefined8 param_9)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  puVar3 = PTR_DAT_06071438;
  puVar2 = PTR_DAT_06070a98;
  if ((bRam000000000646eba4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607b308);
    FUN_028c25b8(PTR_DAT_060786d0);
    FUN_028c25b8(PTR_DAT_0607f0d8);
    FUN_028c25b8(PTR_DAT_0607f0e0);
    FUN_028c25b8(PTR_DAT_0607f0e8);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06079a20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646eba4 = 1;
  }
  *(long *)(param_6 + 0x88) = param_7;
  thunk_FUN_028d9024((long *)(param_6 + 0x88),param_7);
  *(undefined8 *)(param_6 + 0xa8) = param_9;
  thunk_FUN_028d9024((undefined8 *)(param_6 + 0xa8),param_9);
  uVar8 = *(undefined8 *)(param_6 + 0x68);
  lVar10 = **(long **)(*(long *)puVar3 + 0xb8);
  uStack_90 = 0;
  uStack_88 = 0;
  System_Nullable_Vector3____ctor_37dc328(param_1,param_2,&uStack_90,*(undefined8 *)puVar2);
  if (lVar10 != 0) {
    lVar10 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                       (lVar10,0x571,uVar8,uStack_90,uStack_88,0,0,*(undefined8 *)PTR_DAT_06079a20);
    plVar9 = (long *)(param_6 + 0x90);
    *plVar9 = lVar10;
    thunk_FUN_028d9024(plVar9,lVar10);
    if ((param_7 == 0) || (*plVar9 == 0)) goto LAB_02c43fc4;
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize_2b43fc8
              (*plVar9,*(undefined8 *)(param_7 + 0x10),1,0,0);
    if ((*plVar9 == 0) || (lVar10 = *(long *)(*plVar9 + 0xd0), lVar10 == 0)) goto LAB_02c43fc4;
    UnityEngine_GameObject__SetActive_5868b78(lVar10,param_8 & 1,0);
    if ((*plVar9 == 0) || (lVar10 = *(long *)(*plVar9 + 0xd8), lVar10 == 0)) goto LAB_02c43fc4;
    UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar10,0,0);
    if ((*plVar9 == 0) ||
       (plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(*plVar9,0),
       plVar6 == (long *)0x0)) goto LAB_02c43fc4;
    lVar10 = *(long *)PTR_DAT_0606f168;
    if (*plVar6 != lVar10) goto LAB_02c43f80;
    UnityEngine_RectTransform__set_sizeDelta_5872f2c(param_4,plVar6,0);
    if ((*plVar9 == 0) ||
       (lVar10 = UnityEngine_Component__get_transform_58657bc(*plVar9,0), puVar2 = PTR_DAT_060727c8,
       lVar10 == 0)) goto LAB_02c43fc4;
    uVar11 = UnityEngine_Transform__get_localPosition_5873108(lVar10,0);
    *(undefined4 *)(param_6 + 0x98) = uVar11;
    *(undefined4 *)(param_6 + 0x9c) = param_5;
    *(undefined4 *)(param_6 + 0xa0) = param_3;
    uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                      (param_7,0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetDescription_2b44240
              (param_6,~uVar5 & 1);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_060727d8;
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x48);
    if ((lVar10 == 0) ||
       (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)PTR_DAT_060727d8),
       lVar10 == 0)) goto LAB_02c43fc4;
    _Project_Scripts_Backend_Services_CardCollectionService__CheckRequestAbility_2ca5200(lVar10,0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetButton_2b4436c
              (param_6);
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x48);
    if ((lVar10 == 0) ||
       (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)puVar3), lVar10 == 0))
    goto LAB_02c43fc4;
    iVar1 = *(int *)(lVar10 + 0x24);
    if (iVar1 == 2) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d882 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d882 = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x48);
      if ((lVar10 == 0) ||
         (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)puVar3),
         puVar4 = PTR_DAT_060786d0, lVar10 == 0)) goto LAB_02c43fc4;
      plVar9 = (long *)(lVar10 + 0x58);
      lVar10 = *plVar9;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060786d0);
      System_Action_Int32Enum____ctor_3688300(uVar8,param_6,*(undefined8 *)PTR_DAT_0607f0d8,0);
      plVar6 = (long *)System_Delegate__Combine_4ef94a4(lVar10,uVar8,0);
      if (plVar6 == (long *)0x0) {
        lVar7 = 0;
        *plVar9 = 0;
      }
      else {
        lVar10 = *(long *)puVar4;
        lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
        if (lVar7 == 0) goto LAB_02c43f80;
        *plVar9 = lVar7;
        lVar10 = *(long *)puVar4;
        lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
        if (lVar7 == 0) goto LAB_02c43f80;
      }
      thunk_FUN_028d9024(plVar9,lVar7);
      if (cRam000000000646d882 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d882 = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x48);
      if ((lVar10 == 0) ||
         (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)puVar3),
         puVar4 = PTR_DAT_060739e8, lVar10 == 0)) goto LAB_02c43fc4;
      plVar9 = (long *)(lVar10 + 0x50);
      lVar10 = *plVar9;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
      System_Action_float____ctor_368a270(uVar8,param_6,*(undefined8 *)PTR_DAT_0607f0e0,0);
      plVar6 = (long *)System_Delegate__Combine_4ef94a4(lVar10,uVar8,0);
      if (plVar6 == (long *)0x0) {
        lVar7 = 0;
        *plVar9 = 0;
      }
      else {
        lVar10 = *(long *)puVar4;
        lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
        if (lVar7 == 0) goto LAB_02c43f80;
        *plVar9 = lVar7;
        lVar10 = *(long *)puVar4;
        lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
        if (lVar7 == 0) goto LAB_02c43f80;
      }
      thunk_FUN_028d9024(plVar9,lVar7);
      if (cRam000000000646d882 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d882 = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x48);
      if ((lVar10 == 0) ||
         (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)puVar3), lVar10 == 0
         )) goto LAB_02c43fc4;
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestRemainingTimeSet_2b437bc
                (*(undefined4 *)(lVar10 + 0x20),param_6);
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetTimerState_2b43710
              (param_6,iVar1 == 2);
    lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                       (param_6);
    puVar3 = PTR_DAT_0607f0e8;
    puVar2 = PTR_DAT_0607b308;
    if (lVar10 == 0) goto LAB_02c43fc4;
    plVar9 = (long *)(lVar10 + 0x18);
    lVar10 = *plVar9;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
    System_Action_Int32Enum____ctor_3688300(uVar8,param_6,*(undefined8 *)puVar3,0);
    plVar6 = (long *)System_Delegate__Remove_4ef969c(lVar10,uVar8,0);
    if (plVar6 == (long *)0x0) {
      lVar7 = 0;
      *plVar9 = 0;
    }
    else {
      lVar10 = *(long *)puVar2;
      lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
      if (lVar7 == 0) goto LAB_02c43f80;
      *plVar9 = lVar7;
      lVar10 = *(long *)puVar2;
      lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
      if (lVar7 == 0) goto LAB_02c43f80;
    }
    thunk_FUN_028d9024(plVar9,lVar7);
    lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                       (param_6);
    if (lVar10 != 0) {
      plVar9 = (long *)(lVar10 + 0x18);
      lVar10 = *plVar9;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Action_Int32Enum____ctor_3688300(uVar8,param_6,*(undefined8 *)puVar3,0);
      plVar6 = (long *)System_Delegate__Combine_4ef94a4(lVar10,uVar8,0);
      if (plVar6 != (long *)0x0) {
        lVar10 = *(long *)puVar2;
        lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
        if (lVar7 != 0) {
          *plVar9 = lVar7;
          lVar10 = *(long *)puVar2;
          lVar7 = thunk_FUN_0287a254(plVar6,lVar10);
          if (lVar7 != 0) goto LAB_02c43f8c;
        }
LAB_02c43f80:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar6,lVar10);
      }
      lVar7 = 0;
      *plVar9 = 0;
LAB_02c43f8c:
      thunk_FUN_028d9024(plVar9,lVar7);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__PlayCardFocusAnimation_2b445d8
                (param_6);
      return;
    }
  }
LAB_02c43fc4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

