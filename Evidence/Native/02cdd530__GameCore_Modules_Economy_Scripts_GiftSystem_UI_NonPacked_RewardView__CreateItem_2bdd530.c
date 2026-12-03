/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$CreateItem
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreateItem (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$CreateItem
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreateItem
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreateItem_2bdd530
               (long *param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined4 uVar8;
  undefined1 in_q3 [16];
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar8 = in_q3._4_4_;
  fVar7 = in_q3._0_4_;
  if ((bRam000000000646f0cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646f0cc = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0xb) {
      lVar3 = (**(code **)(*param_1 + 0x1f8))(param_1,param_2,*(undefined8 *)(*param_1 + 0x200));
      return lVar3;
    }
    if (iVar1 == 10) {
      lVar3 = param_1[5];
      lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      System_Nullable_Vector3____ctor_37dc328
                (*puVar4,puVar4[1],puVar4[2],&uStack_80,*(undefined8 *)PTR_DAT_06070a98);
      if (lVar5 != 0) {
        lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (lVar5,0x573,lVar3,0,0,uStack_80,uStack_78,*(undefined8 *)PTR_DAT_0607d648
                          );
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        if (param_1[5] != 0) {
          fVar11 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
          fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
          UnityEngine_RectTransform__get_rect_5872aac(param_1[5],0);
          if (lVar3 != 0) {
            _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta_2bb87a8
                      (fVar11 * fVar7,fVar9 * fVar7,lVar3,0);
            _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
                      (lVar3,param_2,0);
            lVar5 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar5 != 0) {
              puVar4 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
              UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar5,0);
              return lVar3;
            }
          }
        }
      }
    }
    else {
      if (iVar1 == 9) {
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__TryGetAvatarIDAndFrameID_2bdd8ac
                  (param_1,param_2,&uStack_68,&uStack_70);
        lVar3 = (**(code **)(*param_1 + 0x1e8))
                          (param_1,param_2,uStack_68,uStack_70,*(undefined8 *)(*param_1 + 0x1f0));
        return lVar3;
      }
      lVar3 = param_1[6];
      lVar5 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      lVar6 = param_1[5];
      if (lVar6 != 0) {
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uVar10 = *puVar4;
        uVar12 = puVar4[1];
        uVar13 = puVar4[2];
        UnityEngine_RectTransform__get_rect_5872aac(lVar6,0);
        if ((char)param_1[9] == '\0') {
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_90 = 0;
        }
        else {
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          System_Nullable_Color____ctor_37d25a0
                    (*(undefined4 *)((long)param_1 + 0x4c),(int)param_1[10],
                     *(undefined4 *)((long)param_1 + 0x54),(int)param_1[0xb],&uStack_b8,
                     *(undefined8 *)PTR_DAT_0607ccf8);
          uStack_98 = uStack_b0;
          uStack_a0 = uStack_b8;
          uStack_90 = uStack_a8;
        }
        uStack_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_c8 = uStack_98;
        uStack_d0 = uStack_a0;
        uStack_c0 = uStack_90;
        if (lVar5 != 0) {
          uStack_e8 = 0;
          uStack_f0 = 0;
          uStack_108 = uStack_98;
          uStack_110 = uStack_a0;
          uStack_e0 = 0;
          uStack_100 = uStack_90;
          lVar3 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                            (uVar10,uVar12,uVar13,0,CONCAT44(uVar8,fVar7),lVar5,(int)lVar3,param_2,
                             lVar6,&uStack_f0,&uStack_110);
          return lVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

