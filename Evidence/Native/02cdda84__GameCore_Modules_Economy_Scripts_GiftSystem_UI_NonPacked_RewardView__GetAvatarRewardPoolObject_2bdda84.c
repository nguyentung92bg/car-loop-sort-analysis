/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$GetAvatarRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetAvatarRewardPoolObject (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o* avatarID, System_String_o* frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$GetAvatarRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetAvatarRewardPoolObject
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o*
   avatarID, System_String_o* frameID, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetAvatarRewardPoolObject_2bdda84
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  float in_s3;
  float fVar8;
  float fVar9;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  
  puVar1 = PTR_DAT_06071438;
  puVar5 = &uStack_140;
  if ((bRam000000000646f0cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_0607d620);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607d628);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_0607d630);
    bRam000000000646f0cd = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)puVar1 + 0xb8),0x4c1,*(undefined8 *)(param_1 + 0x28),0
                         ,0,0,0,*(undefined8 *)PTR_DAT_0607d620), lVar2 != 0)) {
    lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                      (lVar2,*(undefined8 *)PTR_DAT_0606f178);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x28),0);
      if (lVar3 != 0) {
        UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar9 * in_s3,fVar8 * in_s3,lVar3,0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar3 != 0) {
          puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar3,0);
          if (*(char *)(param_1 + 0x35) == '\0') {
            uStack_128 = 0;
            uStack_120 = 0;
            uStack_118 = 0;
            puVar4 = &uStack_128;
            uVar7 = *(undefined8 *)PTR_DAT_0606e300;
            uStack_140 = 0;
            uStack_138 = 0;
            uStack_130 = 0;
          }
          else {
            if (param_2 == 0) goto LAB_02cdddb8;
                    /* try { // try from 02cddc54 to 02dddd13 has its CatchHandler @ 02cddc54
                       catch() { ... } // from try @ 02cddc54 with catch @ 02cddc54
                       catch() { ... } // from try @ 02cddf6c with catch @ 02cddc54
                       catch() { ... } // from try @ 02cddfc8 with catch @ 02cddc54
                       catch() { ... } // from try @ 02cde15c with catch @ 02cddc54 */
            puVar5 = (undefined8 *)PTR_DAT_0607d628;
            if (*(int *)(param_2 + 0x10) != 9) {
              puVar5 = (undefined8 *)PTR_DAT_0607d630;
            }
            uVar7 = *puVar5;
            if (*(char *)(param_1 + 0x36) == '\0') {
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
            }
            else {
              uStack_d8 = 0;
              uStack_d0 = 0;
              uStack_c8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),&uStack_d8,
                         *(undefined8 *)PTR_DAT_0607ccf8);
              uStack_78 = uStack_d0;
              uStack_80 = uStack_d8;
              uStack_70 = uStack_c8;
            }
            if (*(char *)(param_1 + 0x48) == '\0') {
              uStack_a0 = 0;
              uStack_98 = 0;
              uStack_90 = 0;
            }
            else {
              uStack_d8 = 0;
              uStack_d0 = 0;
              uStack_c8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),&uStack_d8,
                         *(undefined8 *)PTR_DAT_0607ccf8);
                    /* try { // try from 02cddd14 to 02dddd43 has its CatchHandler @ 02cddf84 */
              uStack_98 = uStack_d0;
              uStack_a0 = uStack_d8;
              uStack_90 = uStack_c8;
            }
                    /* try { // try from 02cddd58 to 02dddd63 has its CatchHandler @ 02cddf88 */
            uStack_e8 = uStack_78;
            uStack_f0 = uStack_80;
            uStack_e0 = uStack_70;
                    /* try { // try from 02cddd68 to 02dddd73 has its CatchHandler @ 02cddf80 */
            uStack_108 = uStack_98;
            uStack_110 = uStack_a0;
            uStack_100 = uStack_90;
            puVar4 = &uStack_f0;
            puVar5 = &uStack_110;
                    /* try { // try from 02cddd84 to 02dddd8b has its CatchHandler @ 02cddf7c */
            uStack_c0 = uStack_80;
            uStack_b8 = uStack_78;
            uStack_b0 = uStack_70;
          }
          _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize_29a9634
                    (lVar2,param_3,param_4,puVar4,puVar5,uVar7,0,0);
                    /* try { // try from 02cdddb0 to 02ddddef has its CatchHandler @ 02cddf98 */
          return lVar2;
        }
      }
    }
  }
LAB_02cdddb8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

