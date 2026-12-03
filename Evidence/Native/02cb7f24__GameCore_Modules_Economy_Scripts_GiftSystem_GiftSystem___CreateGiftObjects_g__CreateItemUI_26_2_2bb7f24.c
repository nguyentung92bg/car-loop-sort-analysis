/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__CreateItemUI|26_2
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__CreateItemUI_26_2 (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, UnityEngine_Transform_o* objectParent, float rectSize, _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__CreateItemUI|26_2
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__CreateItemUI_26_2
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item,
   UnityEngine_Transform_o* objectParent, float rectSize,
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__CreateItemUI_26_2_2bb7f24
               (undefined1 param_1 [16],long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  float fVar12;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  fVar12 = param_1._0_4_;
  if ((bRam000000000646efec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_0607d620);
    FUN_028c25b8(PTR_DAT_0607d638);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_0607d640);
    FUN_028c25b8(PTR_DAT_0607d628);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_0607d630);
    bRam000000000646efec = 1;
  }
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (param_2 == 0) {
LAB_02cb85cc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == 0xb) {
    lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar2 = PTR_DAT_0606f198;
    puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    System_Nullable_Vector3____ctor_37dc328
              (*puVar10,puVar10[1],puVar10[2],&uStack_68,*(undefined8 *)PTR_DAT_06070a98);
    if ((lVar11 != 0) &&
       (lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                           (lVar11,0x4c5,param_3,0,0,uStack_68,uStack_60,
                            *(undefined8 *)PTR_DAT_0607d638), lVar11 != 0)) {
      lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                        (lVar11,*(undefined8 *)PTR_DAT_0606f178);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      if (lVar3 != 0) {
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * fVar12,
                   *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * fVar12,lVar3,0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(lVar11,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar3 != 0) {
          puVar10 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar10,puVar10[1],puVar10[2],lVar3,0);
          plVar6 = *(long **)(param_2 + 0x20);
          if (plVar6 == (long *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
          }
          uVar4 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
          uVar5 = System_String__op_Inequality_4d37bc4(uVar9,uVar4,0);
          puVar7 = (undefined8 *)PTR_DAT_0607d640;
          if ((uVar5 & 1) == 0) {
            puVar7 = (undefined8 *)PTR_DAT_0606e300;
          }
          uStack_e0 = 0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__Initialize_29a5050
                    (lVar11,uVar9,&uStack_e0,&uStack_f8,*puVar7,0,0);
          return lVar11;
        }
      }
    }
    goto LAB_02cb85cc;
  }
  if (iVar1 == 10) {
    lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    System_Nullable_Vector3____ctor_37dc328
              (*puVar10,puVar10[1],puVar10[2],&uStack_68,*(undefined8 *)PTR_DAT_06070a98);
    if (lVar11 != 0) {
      lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                         (lVar11,0x573,param_3,0,0,uStack_68,uStack_60,
                          *(undefined8 *)PTR_DAT_0607d648);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      if ((lVar11 != 0) && (*(long *)(lVar11 + 0x30) != 0)) {
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * fVar12,
                   *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * fVar12,
                   *(long *)(lVar11 + 0x30),0);
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
                  (lVar11,param_2);
        return lVar11;
      }
    }
    goto LAB_02cb85cc;
  }
  if (iVar1 != 9) {
    lVar11 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    if (lVar11 != 0) {
      uStack_138 = 0;
      uStack_140 = 0;
      uStack_158 = 0;
      uStack_160 = 0;
      uStack_130 = 0;
      uStack_150 = 0;
      lVar11 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                         (*puVar10,puVar10[1],puVar10[2],0,param_1._0_8_,lVar11,1,param_2,param_3,
                          &uStack_140,&uStack_160,0);
      return lVar11;
    }
    goto LAB_02cb85cc;
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__TryGetAvatarIDAndFrameID_26_3_2bb85d8
            (param_2,&uStack_48,&uStack_58,param_4);
  lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar2 = PTR_DAT_0606f198;
  puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  System_Nullable_Vector3____ctor_37dc328
            (*puVar10,puVar10[1],puVar10[2],&uStack_68,*(undefined8 *)PTR_DAT_06070a98);
  if ((lVar11 == 0) ||
     (lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                         (lVar11,0x4c1,param_3,0,0,uStack_68,uStack_60,
                          *(undefined8 *)PTR_DAT_0607d620), lVar11 == 0)) goto LAB_02cb85cc;
  lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                    (lVar11,*(undefined8 *)PTR_DAT_0606f178);
  if (cRam000000000646d45d == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d45d = '\x01';
  }
  if (lVar3 == 0) goto LAB_02cb85cc;
  UnityEngine_RectTransform__set_sizeDelta_5872f2c
            (*(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * fVar12,
             *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * fVar12,lVar3,0);
  lVar3 = UnityEngine_Component__get_transform_58657bc(lVar11,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (lVar3 == 0) goto LAB_02cb85cc;
  puVar10 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
  UnityEngine_Transform__set_localPosition_5873194(*puVar10,puVar10[1],puVar10[2],lVar3,0);
  uVar9 = uStack_48;
  uVar4 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  uVar5 = System_String__op_Inequality_4d37bc4(uVar9,uVar4,0);
  uVar9 = uStack_58;
  if ((uVar5 & 1) == 0) {
    uVar4 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
    uVar5 = System_String__op_Inequality_4d37bc4(uVar9,uVar4,0);
    if ((uVar5 & 1) == 0) {
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puVar7 = &uStack_b0;
      puVar8 = &uStack_c8;
      uVar9 = *(undefined8 *)PTR_DAT_0606e300;
      uStack_c8 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      goto LAB_02cb85a0;
    }
  }
  uVar9 = uStack_48;
  uVar4 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  uVar5 = System_String__op_Inequality_4d37bc4(uVar9,uVar4,0);
  puVar7 = (undefined8 *)PTR_DAT_0607d628;
  if ((uVar5 & 1) == 0) {
    puVar7 = (undefined8 *)PTR_DAT_0607d630;
  }
  uVar9 = *puVar7;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  puVar7 = &uStack_80;
  puVar8 = &uStack_98;
LAB_02cb85a0:
  _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize_29a9634
            (lVar11,uStack_48,uStack_58,puVar7,puVar8,uVar9,0,0);
  return lVar11;
}

