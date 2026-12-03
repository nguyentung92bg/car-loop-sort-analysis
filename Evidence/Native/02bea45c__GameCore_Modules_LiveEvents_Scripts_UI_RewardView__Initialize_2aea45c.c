/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$Initialize
void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState, float packedObjectSizeMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$Initialize
   void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation,
   System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState,
   float packedObjectSizeMultiplier, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize_2aea45c
               (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
               long *param_5,long param_6,uint param_7,undefined8 param_8,undefined8 param_9,
               long param_10,undefined4 param_11)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  code *pcVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  float fVar17;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  
  if ((bRam000000000646e882 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d5e8);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0607aaf0);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_0607aaf8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607ab00);
    FUN_028c25b8(PTR_DAT_0607d5f0);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e882 = 1;
  }
  if (param_5[8] != 0) {
    lVar7 = *(long *)(param_5[8] + 0x100);
    uVar10 = uStack_d0;
    uVar2 = uStack_c8;
    uVar3 = uStack_c0;
    if (lVar7 == 0) goto LAB_02bea920;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__ResetReward_2aea92c(param_5,1);
  param_5[0x13] = param_6;
  thunk_FUN_028d9024(param_5 + 0x13,param_6);
  if (param_6 == 0) {
    return;
  }
  uVar10 = uStack_d0;
  uVar2 = uStack_c8;
  uVar3 = uStack_c0;
  if (*(long *)(param_6 + 0x18) == 0) goto LAB_02bea920;
  if (*(int *)(*(long *)(param_6 + 0x18) + 0x18) < 1) {
    return;
  }
  if (*(long *)(param_6 + 0x10) != 0) {
    uStack_a0 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_a0,*(undefined4 *)(*(long *)(param_6 + 0x10) + 0x18),
               *(undefined8 *)PTR_DAT_0607aaf8);
    if (((char)uStack_a0 != '\0') && (uStack_a0._4_4_ - 1U < 2)) {
      lVar7 = param_5[7];
      uVar10 = uStack_d0;
      uVar2 = uStack_c8;
      uVar3 = uStack_c0;
      if (lVar7 == 0) goto LAB_02bea920;
      lVar16 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      UnityEngine_Transform__get_position_5873c08(lVar7,0);
      uStack_a0 = 0;
      uStack_98 = 0;
      System_Nullable_Vector3____ctor_37dc328(&uStack_a0,*(undefined8 *)PTR_DAT_06070a98);
      uVar4 = uStack_98;
      uVar8 = uStack_a0;
      if ((param_7 & 1) == 0) {
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        lVar14 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        puVar11 = (undefined4 *)(lVar14 + 0xc);
        puVar12 = (undefined4 *)(lVar14 + 0x10);
        puVar15 = (undefined4 *)(lVar14 + 0x14);
      }
      else {
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        puVar12 = puVar11 + 1;
        puVar15 = puVar11 + 2;
      }
      uStack_a0 = 0;
      uStack_98 = 0;
      System_Nullable_Vector3____ctor_37dc328
                (*puVar11,*puVar12,*puVar15,&uStack_a0,*(undefined8 *)PTR_DAT_06070a98);
      uVar10 = uStack_d0;
      uVar2 = uStack_c8;
      uVar3 = uStack_c0;
      if (lVar16 == 0) goto LAB_02bea920;
      lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar16,0xbbb,lVar7,uVar8,uVar4,uStack_a0,uStack_98,
                         *(undefined8 *)PTR_DAT_0607d5f0);
      uVar6 = (**(code **)(*param_5 + 0x1e8))(param_5,*(undefined8 *)(*param_5 + 0x1f0));
      if (*(char *)((long)param_5 + 0x7c) == '\0') {
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uVar8 = uStack_a0;
        uVar4 = uStack_98;
        uVar5 = uStack_90;
        uVar10 = uStack_d0;
        uVar2 = uStack_c8;
        uVar3 = uStack_c0;
      }
      else {
        param_4 = *(float *)((long)param_5 + 0x8c);
        uStack_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        System_Nullable_Color____ctor_37d25a0
                  ((int)param_5[0x10],*(undefined4 *)((long)param_5 + 0x84),(int)param_5[0x11],
                   param_4,&uStack_b8,*(undefined8 *)PTR_DAT_0607ccf8);
        uVar8 = uStack_b8;
        uVar4 = uStack_b0;
        uVar5 = uStack_a8;
        uVar10 = uStack_d0;
        uVar2 = uStack_c8;
        uVar3 = uStack_c0;
      }
      uStack_c0 = uVar5;
      uStack_c8 = uVar4;
      uStack_d0 = uVar8;
      uStack_a0 = uStack_d0;
      uStack_98 = uStack_c8;
      uStack_90 = uStack_c0;
      if (lVar7 == 0) goto LAB_02bea920;
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize_2bc7024
                (lVar7,param_6,param_11,param_10,uVar6 & 1,param_8,param_9,&uStack_d0,0);
      uVar10 = uStack_d0;
      uVar2 = uStack_c8;
      uVar3 = uStack_c0;
      if (param_5[7] == 0) goto LAB_02bea920;
      UnityEngine_RectTransform__get_rect_5872aac(param_5[7],0);
      uVar10 = uStack_d0;
      uVar2 = uStack_c8;
      uVar3 = uStack_c0;
      if (*(long *)(param_6 + 0x10) == 0) goto LAB_02bea920;
      iVar1 = *(int *)(*(long *)(param_6 + 0x10) + 0x18);
      if (iVar1 == 2) {
        pcVar13 = *(code **)(*param_5 + 0x1b8);
        uVar10 = *(undefined8 *)(*param_5 + 0x1c0);
LAB_02bea838:
        fVar17 = (float)(*pcVar13)(param_5,uVar10);
      }
      else {
        fVar17 = 1.0;
        if (iVar1 == 1) {
          pcVar13 = *(code **)(*param_5 + 0x1c8);
          uVar10 = *(undefined8 *)(*param_5 + 0x1d0);
          goto LAB_02bea838;
        }
      }
      plVar9 = (long *)UnityEngine_Component__get_transform_58657bc(lVar7,0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      uVar10 = uStack_d0;
      uVar2 = uStack_c8;
      uVar3 = uStack_c0;
      if (plVar9 != (long *)0x0) {
        if (*plVar9 == *(long *)PTR_DAT_0606f168) {
          fVar17 = param_4 * param_1 * fVar17;
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    (fVar17 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0xc),
                     fVar17 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x10),plVar9,
                     0);
          if ((param_7 & 1) != 0) {
            uVar10 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
            (**(code **)(*param_5 + 0x218))(param_5,uVar10,*(undefined8 *)(*param_5 + 0x220));
          }
          _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AddPoolObject_2aeaad4(param_5,lVar7);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar9);
      }
      goto LAB_02bea920;
    }
  }
  if ((param_10 != 0) && (param_5[8] != 0)) {
    lVar7 = *(long *)(param_5[8] + 0x100);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,param_10,*(undefined8 *)PTR_DAT_0607d5e8,0);
    uVar10 = uStack_d0;
    uVar2 = uStack_c8;
    uVar3 = uStack_c0;
    if (lVar7 == 0) {
LAB_02bea920:
      uStack_c0 = uVar3;
      uStack_c8 = uVar2;
      uStack_d0 = uVar10;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar8,0);
  }
  (**(code **)(*param_5 + 0x208))(param_5,param_6,param_7 & 1,*(undefined8 *)(*param_5 + 0x210));
  return;
}

