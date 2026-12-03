/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionEntrancePanel$$SetReward
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__SetReward (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionEntrancePanel$$SetReward
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__SetReward
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__SetReward_2b3fe6c
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uStack_30;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646eb89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646eb89 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02c3ffe0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                    (**(long **)(*(long *)puVar2 + 0xb8),0x573,*(undefined8 *)(param_1 + 0x68),0,0,0
                     ,0,*(undefined8 *)PTR_DAT_0607d648);
  plVar6 = (long *)(param_1 + 0x70);
  *plVar6 = lVar3;
  thunk_FUN_028d9024(plVar6,lVar3);
  if (*plVar6 == 0) goto LAB_02c3ffe0;
  lVar3 = UnityEngine_Component__get_transform_58657bc(*plVar6,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (lVar3 == 0) goto LAB_02c3ffe0;
  puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar3,0);
  if (*(long *)(param_1 + 0x68) == 0) goto LAB_02c3ffe0;
  lVar3 = *(long *)(param_1 + 0x70);
  UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x68),0);
  if (lVar3 == 0) goto LAB_02c3ffe0;
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta_2bb87a8(lVar3,0);
  lVar7 = *(long *)(param_1 + 0x70);
  lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__get_LiveEvent_2b3fba4
                    (param_1);
  if ((((lVar3 == 0) ||
       (lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                          (lVar3,0), lVar3 == 0)) || (*(long *)(lVar3 + 0x28) == 0)) ||
     ((lVar3 = *(long *)(*(long *)(lVar3 + 0x28) + 0x18), lVar3 == 0 ||
      (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar3,0,*(undefined8 *)PTR_DAT_060779a0), puVar2 = PTR_DAT_06081928,
      lVar7 == 0)))) goto LAB_02c3ffe0;
  if ((bRam000000000646f02c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e20,lVar3,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081928);
    bRam000000000646f02c = 1;
  }
  *(long *)(lVar7 + 0x28) = lVar3;
  thunk_FUN_028d9024((long *)(lVar7 + 0x28),lVar3);
  uVar8 = *(undefined8 *)(lVar7 + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure_2bbf584
            (uVar8);
  if (lVar3 == 0) goto LAB_02cb89a4;
  plVar6 = *(long **)(lVar3 + 0x20);
  if (plVar6 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06080e20 + 0x130);
    if ((*(byte *)(*plVar6 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06080e20)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar6);
    }
  }
  plVar9 = (long *)(lVar7 + 0x60);
  lVar10 = *plVar9;
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar10,0,0);
  if ((uVar4 & 1) == 0) {
    if ((*plVar9 == 0) || (plVar6 == (long *)0x0)) goto LAB_02cb89a4;
    if (*(int *)(*plVar9 + 0x1c) != *(int *)((long)plVar6 + 0x1c)) goto LAB_02cb88d8;
  }
  else {
LAB_02cb88d8:
    *(long **)(lVar7 + 0x60) = plVar6;
    thunk_FUN_028d9024(plVar9,plVar6);
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetAssets_2bc3700(lVar7,lVar3);
    if (plVar6 == (long *)0x0) goto LAB_02cb89a4;
  }
  if (*(long *)(lVar7 + 0x38) != 0) {
    UnityEngine_GameObject__SetActive_5868b78
              (*(long *)(lVar7 + 0x38),*(int *)((long)plVar6 + 0x1c) == 4,0);
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetCountBadgeState_2bc3808
              (lVar7,1 < *(int *)(lVar3 + 0x18));
    uVar8 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar8,0,0);
    lVar3 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar3 != 0) {
      uStack_30 = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      if (pcRam0000000006480e10 == (code *)0x0) {
        pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
      }
      (*pcRam0000000006480e10)(lVar3,&uStack_30);
      return;
    }
  }
LAB_02cb89a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

