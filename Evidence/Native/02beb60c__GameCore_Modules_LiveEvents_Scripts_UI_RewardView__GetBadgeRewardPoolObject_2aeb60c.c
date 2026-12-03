/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$GetBadgeRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetBadgeRewardPoolObject (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$GetBadgeRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetBadgeRewardPoolObject
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetBadgeRewardPoolObject_2aeb60c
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
  if ((bRam000000000646e887 & 1) == 0) {
                    /* try { // try from 02beb644 to 02ceb647 has its CatchHandler @ 02beb64c */
                    /* try { // try from 02beb648 to 02ceb64b has its CatchHandler @ 02beb650 */
    FUN_028c25b8(PTR_DAT_0606f178);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02beb644 with catch @ 02beb64c
                       try { // try from 02beb64c to 02ceb667 has its CatchHandler @ 02beb574 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02beb598 with catch @ 02beb650
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02beb648 with catch @ 02beb650
                        */
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_0607d638);
                    /* try { // try from 02beb668 to 02ceb67f has its CatchHandler @ 02beb764 */
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607d640);
                    /* try { // try from 02beb680 to 02ceb753 has its CatchHandler @ 02beb574 */
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e887 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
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
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)puVar2 + 0xb8),0x4c5,*(undefined8 *)(param_1 + 0x38),0
                         ,0,0,0,*(undefined8 *)PTR_DAT_0607d638), lVar4 != 0)) {
    lVar5 = UnityEngine_Component__GetComponent_object__3103db0
                      (lVar4,*(undefined8 *)PTR_DAT_0606f178);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      fVar10 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x38),0);
      if (lVar5 != 0) {
                    /* try { // try from 02beb754 to 02ceb763 has its CatchHandler @ 02beb764 */
                    /* catch() { ... } // from try @ 02beb668 with catch @ 02beb764
                       catch() { ... } // from try @ 02beb754 with catch @ 02beb764 */
        UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar10 * in_s3,fVar9 * in_s3,lVar5,0);
                    /* try { // try from 02beb768 to 02ceb76b has its CatchHandler @ 02beb774 */
                    /* try { // try from 02beb76c to 02ceb777 has its CatchHandler @ 02beb574 */
        lVar5 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02beb768 with catch @ 02beb774
                        */
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar5 != 0) {
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar5,0);
          if (param_2 != 0) {
            plVar6 = *(long **)(param_2 + 0x20);
            if (plVar6 == (long *)0x0) {
              uVar7 = 0;
            }
            else {
              uVar7 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
            }
            puVar2 = PTR_DAT_0607ccf8;
            if (*(char *)(param_1 + 0x55) == '\0') {
              uStack_70 = 0;
              uStack_68 = 0;
              uStack_60 = 0;
            }
            else {
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_f8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
                         *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),&uStack_108,
                         *(undefined8 *)PTR_DAT_0607ccf8);
              uStack_68 = uStack_100;
              uStack_70 = uStack_108;
              uStack_60 = uStack_f8;
            }
            puVar3 = PTR_DAT_0607d640;
            puVar1 = (undefined8 *)PTR_DAT_0606e300;
            if (*(char *)(param_1 + 0x68) == '\0') {
              uStack_90 = 0;
              uStack_88 = 0;
              uStack_80 = 0;
            }
            else {
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_f8 = 0;
              System_Nullable_Color____ctor_37d25a0
                        (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                         *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),&uStack_108
                         ,*(undefined8 *)puVar2);
              uStack_88 = uStack_100;
              uStack_90 = uStack_108;
              uStack_80 = uStack_f8;
            }
            if (*(char *)(param_1 + 0x54) != '\0') {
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
                    /* try { // try from 02beb914 to 02ceb9ff has its CatchHandler @ 02beb914
                       catch() { ... } // from try @ 02beb914 with catch @ 02beb914
                       catch() { ... } // from try @ 02bebd38 with catch @ 02beb914
                       catch() { ... } // from try @ 02bebd84 with catch @ 02beb914
                       catch() { ... } // from try @ 02bebe18 with catch @ 02beb914
                       catch() { ... } // from try @ 02bebe68 with catch @ 02beb914 */
            return lVar4;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

