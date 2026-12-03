/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$SetUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$SetUI
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetUI_2b54fb8
               (long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetCurrentSpendableAmount_2b54fd0
            ();
  if ((bRam000000000646ec32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607f618);
    FUN_028c25b8(PTR_DAT_0607f620);
    FUN_028c25b8(PTR_DAT_0607e840);
    FUN_028c25b8(PTR_DAT_0607e848);
    FUN_028c25b8(PTR_DAT_0607f628);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607d5f0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ec32 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                    (param_1);
  if (((lVar6 != 0) &&
      (lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (lVar6,*(undefined8 *)PTR_DAT_0607e838), lVar6 != 0)) &&
     (*(long *)(lVar6 + 0x60) != 0)) {
    uVar1 = *(uint *)(*(long *)(lVar6 + 0x60) + 0x18);
    plVar14 = (long *)(param_1 + 0x78);
    if (*plVar14 == 0) {
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f628);
      System_Collections_Generic_List_object____ctor_35b302c
                (lVar6,uVar1,*(undefined8 *)PTR_DAT_0607f620);
      *plVar14 = lVar6;
      thunk_FUN_028d9024(plVar14,lVar6);
    }
    puVar4 = PTR_DAT_060711c8;
    puVar3 = PTR_DAT_0606f198;
    if (0 < (int)uVar1) {
      uVar15 = 0;
      do {
        lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                          (param_1);
        if (((lVar6 == 0) ||
            (lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (lVar6,*(undefined8 *)PTR_DAT_0607e838), lVar6 == 0)) ||
           ((*(long *)(lVar6 + 0x60) == 0 ||
            ((lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar6 + 0x60),uVar15,*(undefined8 *)PTR_DAT_0607e848),
             lVar6 == 0 || (*(long *)(lVar6 + 0x10) == 0)))))) goto LAB_02c55454;
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                  (*(long *)(lVar6 + 0x10),0);
        lVar9 = *(long *)(param_1 + 0x60);
        if (lVar9 == 0) goto LAB_02c55454;
        if (*(uint *)(lVar9 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar9 = *(long *)(lVar9 + (long)(int)uVar15 * 8 + 0x20);
        if (((lVar9 == 0) || (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0)) ||
           (lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                              (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0xbbb,
                               *(undefined8 *)(lVar9 + 0x10),0,0,0,0,*(undefined8 *)PTR_DAT_0607d5f0
                              ), lVar7 == 0)) goto LAB_02c55454;
        lVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__get_RectTransform_2bb7638
                          (lVar7,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(puVar3);
          cRam000000000646d326 = '\x01';
        }
        if (lVar8 == 0) goto LAB_02c55454;
        puVar10 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar10,puVar10[1],puVar10[2],lVar8,0);
        lVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__get_RectTransform_2bb7638
                          (lVar7,0);
        if ((*(long *)(lVar9 + 0x10) == 0) ||
           (UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(lVar9 + 0x10),0), lVar8 == 0)
           ) goto LAB_02c55454;
        UnityEngine_RectTransform__set_sizeDelta_5872f2c(lVar8,0);
        uVar17 = *(undefined8 *)(lVar6 + 0x10);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(puVar3);
          cRam000000000646d326 = '\x01';
        }
        puVar10 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
        uStack_70 = 0;
        uStack_68 = 0;
        System_Nullable_Vector3____ctor_37dc328
                  (*puVar10,puVar10[1],puVar10[2],&uStack_70,*(undefined8 *)PTR_DAT_06070a98);
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize_2bc7024
                  (lVar7,uVar17,0,0,1,uStack_70,uStack_68,&uStack_88,0);
        lVar8 = *plVar14;
        if (lVar8 == 0) goto LAB_02c55454;
        lVar11 = *(long *)(lVar8 + 0x10);
        lVar13 = *(long *)PTR_DAT_0607f618;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar11 == 0) goto LAB_02c55454;
        uVar2 = *(uint *)(lVar8 + 0x18);
        if (uVar2 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar2 + 1;
          plVar12 = (long *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *plVar12 = lVar7;
          thunk_FUN_028d9024(plVar12,lVar7);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar8,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70))
          ;
        }
        uVar16 = *(undefined8 *)(lVar9 + 0x20);
        uVar17 = System_Int32__ToString_4eb01e8((int *)(lVar6 + 0x18),0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar16,uVar17,0,0);
        lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                          (param_1);
        if (lVar7 == 0) goto LAB_02c55454;
        iVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                          (lVar7,0);
        if (*(long *)(lVar9 + 0x18) == 0) goto LAB_02c55454;
        _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                  (*(long *)(lVar9 + 0x18),*(int *)(lVar6 + 0x18) <= iVar5,0);
        uVar15 = uVar15 + 1;
      } while (uVar1 != uVar15);
    }
    return;
  }
LAB_02c55454:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

