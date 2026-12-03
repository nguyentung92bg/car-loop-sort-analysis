/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$GetBadgeRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetBadgeRewardPoolObject (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$GetBadgeRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetBadgeRewardPoolObject
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__GetBadgeRewardPoolObject_2bdddbc
               (long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  float in_s3;
  float fVar9;
  float fVar10;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646f0ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607ccf8);
                    /* try { // try from 02cdde08 to 02ddde33 has its CatchHandler @ 02cddf90 */
    FUN_028c25b8(PTR_DAT_0607d638);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607d640);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f0ce = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
                    /* try { // try from 02cdde4c to 02ddde8b has its CatchHandler @ 02cddf94 */
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
                    /* try { // try from 02cdde8c to 02dddf03 has its CatchHandler @ 02cddf8c */
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)puVar2 + 0xb8),0x4c5,*(undefined8 *)(param_1 + 0x28),0
                         ,0,0,0,*(undefined8 *)PTR_DAT_0607d638), lVar4 != 0)) {
    lVar5 = UnityEngine_Component__GetComponent_object__3103db0
                      (lVar4,*(undefined8 *)PTR_DAT_0606f178);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      fVar10 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x28),0);
      if (lVar5 != 0) {
        UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar10 * in_s3,fVar9 * in_s3,lVar5,0);
        lVar5 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
                    /* try { // try from 02cddf28 to 02dddf2b has its CatchHandler @ 02cddf88 */
                    /* try { // try from 02cddf2c to 02dddf2f has its CatchHandler @ 02cddf78 */
                    /* try { // try from 02cddf30 to 02dddf33 has its CatchHandler @ 02cddf74 */
        if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02cddf34 to 02dddf3b has its CatchHandler @ 02cddf98 */
                    /* try { // try from 02cddf3c to 02dddf3f has its CatchHandler @ 02cddf90 */
          FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02cddf40 to 02dddf43 has its CatchHandler @ 02cddf70 */
                    /* try { // try from 02cddf44 to 02dddf47 has its CatchHandler @ 02cddf94 */
          cRam000000000646d326 = '\x01';
        }
                    /* try { // try from 02cddf48 to 02dddf53 has its CatchHandler @ 02cddf98 */
        if (lVar5 != 0) {
                    /* try { // try from 02cddf54 to 02dddf5f has its CatchHandler @ 02cddf90 */
                    /* try { // try from 02cddf60 to 02dddf6b has its CatchHandler @ 02cddf94 */
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02cddf6c to 02dddfaf has its CatchHandler @ 02cddc54 */
          UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar5,0);
                    /* catch() { ... } // from try @ 02cddf40 with catch @ 02cddf70 */
          if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02cddf30 with catch @ 02cddf74 */
            plVar6 = *(long **)(param_2 + 0x20);
                    /* catch() { ... } // from try @ 02cddf2c with catch @ 02cddf78 */
            if (plVar6 == (long *)0x0) {
                    /* catch() { ... } // from try @ 02cdde08 with catch @ 02cddf90
                       catch() { ... } // from try @ 02cddf3c with catch @ 02cddf90
                       catch() { ... } // from try @ 02cddf54 with catch @ 02cddf90 */
              uVar7 = 0;
            }
            else {
                    /* catch() { ... } // from try @ 02cddd84 with catch @ 02cddf7c */
                    /* catch() { ... } // from try @ 02cddd68 with catch @ 02cddf80 */
                    /* catch() { ... } // from try @ 02cddd14 with catch @ 02cddf84 */
              uVar7 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
                    /* catch() { ... } // from try @ 02cddd58 with catch @ 02cddf88
                       catch() { ... } // from try @ 02cddf28 with catch @ 02cddf88 */
                    /* catch() { ... } // from try @ 02cdde8c with catch @ 02cddf8c */
            }
                    /* catch() { ... } // from try @ 02cdde4c with catch @ 02cddf94
                       catch() { ... } // from try @ 02cddf44 with catch @ 02cddf94
                       catch() { ... } // from try @ 02cddf60 with catch @ 02cddf94 */
            puVar2 = PTR_DAT_0607ccf8;
                    /* catch() { ... } // from try @ 02cdddb0 with catch @ 02cddf98
                       catch() { ... } // from try @ 02cddf34 with catch @ 02cddf98
                       catch() { ... } // from try @ 02cddf48 with catch @ 02cddf98 */
            if (*(char *)(param_1 + 0x36) == '\0') {
              uStack_70 = 0;
              uStack_68 = 0;
              uStack_60 = 0;
            }
            else {
                    /* try { // try from 02cddfb0 to 02dddfc7 has its CatchHandler @ 02cde154 */
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_f8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),&uStack_108
                         ,*(undefined8 *)PTR_DAT_0607ccf8);
                    /* try { // try from 02cddfc8 to 02dde143 has its CatchHandler @ 02cddc54 */
              uStack_68 = uStack_100;
              uStack_70 = uStack_108;
              uStack_60 = uStack_f8;
            }
            puVar3 = PTR_DAT_0607d640;
            puVar1 = (undefined8 *)PTR_DAT_0606e300;
            if (*(char *)(param_1 + 0x48) == '\0') {
              uStack_90 = 0;
              uStack_88 = 0;
              uStack_80 = 0;
            }
            else {
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_f8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),&uStack_108
                         ,*(undefined8 *)puVar2);
              uStack_88 = uStack_100;
              uStack_90 = uStack_108;
              uStack_80 = uStack_f8;
            }
            if (*(char *)(param_1 + 0x35) != '\0') {
              puVar1 = (undefined8 *)puVar3;
            }
            uStack_c8 = uStack_88;
            uStack_d0 = uStack_90;
            uStack_c0 = uStack_80;
            uStack_e8 = uStack_68;
            uStack_f0 = uStack_70;
            uStack_e0 = uStack_60;
            uStack_118 = uStack_68;
            uStack_120 = uStack_70;
            uStack_110 = uStack_60;
            uStack_130 = uStack_80;
            uStack_138 = uStack_88;
            uStack_140 = uStack_90;
            uStack_b0 = uStack_70;
            uStack_a8 = uStack_68;
            uStack_a0 = uStack_60;
            _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__Initialize_29a5050
                      (lVar4,uVar7,&uStack_120,&uStack_140,*puVar1,0,0);
            return lVar4;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

