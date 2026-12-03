/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$CreateItem
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__CreateItem (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$CreateItem
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__CreateItem
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

long * _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__CreateItem_2bc7aac
                 (long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  float in_s3;
  float fVar8;
  float fVar9;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646f04f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_0607f470);
    FUN_028c25b8(PTR_DAT_0607f488);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646f04f = 1;
  }
                    /* try { // try from 02cc7b24 to 02dc7bab has its CatchHandler @ 02cc7e90 */
  uStack_50 = 0;
  uStack_48 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0xb) {
                    /* try { // try from 02cc7ca4 to 02dc7cab has its CatchHandler @ 02cc7e20 */
                    /* try { // try from 02cc7cbc to 02dc7cc7 has its CatchHandler @ 02cc7e1c */
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                     (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x4c4,
                                      *(undefined8 *)(param_1 + 0x68),0,0,0,0,
                                      *(undefined8 *)PTR_DAT_0607f488), plVar2 != (long *)0x0)) {
        lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                          (plVar2,*(undefined8 *)PTR_DAT_0606f178);
                    /* try { // try from 02cc7ce0 to 02dc7ce7 has its CatchHandler @ 02cc7dfc */
        if (cRam000000000646d45d == '\0') {
                    /* try { // try from 02cc7cf8 to 02dc7d03 has its CatchHandler @ 02cc7df8 */
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
                    /* try { // try from 02cc7d04 to 02dc7d3b has its CatchHandler @ 02cc7404 */
        if (*(long *)(param_1 + 0x68) != 0) {
          fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
          fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
          UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x68),0);
          if (lVar3 != 0) {
                    /* try { // try from 02cc7d3c to 02dc7d43 has its CatchHandler @ 02cc7df4 */
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar9 * in_s3,fVar8 * in_s3,lVar3,0);
            lVar3 = UnityEngine_Component__get_transform_58657bc(plVar2,0);
                    /* try { // try from 02cc7d54 to 02dc7d5f has its CatchHandler @ 02cc7df0 */
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar3 != 0) {
                    /* try { // try from 02cc7d74 to 02dc7d7b has its CatchHandler @ 02cc7de4 */
              puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02cc7d8c to 02dc7d97 has its CatchHandler @ 02cc7de0 */
              UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar3,0);
              plVar4 = *(long **)(param_2 + 0x20);
              if (plVar4 == (long *)0x0) {
                uVar5 = 0;
              }
              else {
                uVar5 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
                    /* try { // try from 02cc7db0 to 02dc7db3 has its CatchHandler @ 02cc7e80 */
              }
              (**(code **)(*plVar2 + 0x1f8))(plVar2,uVar5,0,*(undefined8 *)(*plVar2 + 0x200));
              return plVar2;
            }
          }
        }
      }
    }
    else if (iVar1 == 10) {
                    /* try { // try from 02cc7db4 to 02dc7db7 has its CatchHandler @ 02cc7e68 */
                    /* try { // try from 02cc7db8 to 02dc7dbb has its CatchHandler @ 02cc7e88 */
                    /* try { // try from 02cc7dbc to 02dc7dbf has its CatchHandler @ 02cc7e64 */
                    /* try { // try from 02cc7dc0 to 02dc7dc3 has its CatchHandler @ 02cc7e34 */
                    /* try { // try from 02cc7dc4 to 02dc7dc7 has its CatchHandler @ 02cc7e30 */
                    /* try { // try from 02cc7dc8 to 02dc7dcb has its CatchHandler @ 02cc7e4c */
      if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
                    /* try { // try from 02cc7dcc to 02dc7dcf has its CatchHandler @ 02cc7e48 */
                    /* try { // try from 02cc7dd0 to 02dc7dd3 has its CatchHandler @ 02cc7e44 */
                    /* try { // try from 02cc7dd4 to 02dc7dd7 has its CatchHandler @ 02cc7e3c */
                    /* try { // try from 02cc7dd8 to 02dc7ddb has its CatchHandler @ 02cc7e24 */
                    /* try { // try from 02cc7ddc to 02dc7ddf has its CatchHandler @ 02cc7e38 */
                    /* catch() { ... } // from try @ 02cc7d8c with catch @ 02cc7de0
                       try { // try from 02cc7de0 to 02dc7ea7 has its CatchHandler @ 02cc7404 */
                    /* catch() { ... } // from try @ 02cc7d74 with catch @ 02cc7de4 */
                    /* catch() { ... } // from try @ 02cc76d8 with catch @ 02cc7de8 */
                    /* catch() { ... } // from try @ 02cc7568 with catch @ 02cc7dec */
                    /* catch() { ... } // from try @ 02cc7d54 with catch @ 02cc7df0 */
        plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x573,
                                    *(undefined8 *)(param_1 + 0x68),0,0,0,0,
                                    *(undefined8 *)PTR_DAT_0607d648);
                    /* catch() { ... } // from try @ 02cc7d3c with catch @ 02cc7df4 */
                    /* catch() { ... } // from try @ 02cc7cf8 with catch @ 02cc7df8 */
                    /* catch() { ... } // from try @ 02cc7ce0 with catch @ 02cc7dfc */
                    /* catch() { ... } // from try @ 02cc787c with catch @ 02cc7e00 */
        if (cRam000000000646d45d == '\0') {
                    /* catch() { ... } // from try @ 02cc7a3c with catch @ 02cc7e04 */
                    /* catch() { ... } // from try @ 02cc76e0 with catch @ 02cc7e08 */
                    /* catch() { ... } // from try @ 02cc76b0 with catch @ 02cc7e0c */
          FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* catch() { ... } // from try @ 02cc7620 with catch @ 02cc7e10 */
                    /* catch() { ... } // from try @ 02cc7618 with catch @ 02cc7e14 */
          cRam000000000646d45d = '\x01';
        }
                    /* catch() { ... } // from try @ 02cc7584 with catch @ 02cc7e18 */
                    /* catch() { ... } // from try @ 02cc7cbc with catch @ 02cc7e1c */
        if (*(long *)(param_1 + 0x68) != 0) {
                    /* catch() { ... } // from try @ 02cc7ca4 with catch @ 02cc7e20 */
                    /* catch() { ... } // from try @ 02cc760c with catch @ 02cc7e24
                       catch() { ... } // from try @ 02cc7dd8 with catch @ 02cc7e24 */
                    /* catch() { ... } // from try @ 02cc7884 with catch @ 02cc7e28 */
                    /* catch() { ... } // from try @ 02cc7854 with catch @ 02cc7e2c */
                    /* catch() { ... } // from try @ 02cc7dc4 with catch @ 02cc7e30 */
                    /* catch() { ... } // from try @ 02cc7dc0 with catch @ 02cc7e34 */
          fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
          fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
                    /* catch() { ... } // from try @ 02cc7628 with catch @ 02cc7e38
                       catch() { ... } // from try @ 02cc7ddc with catch @ 02cc7e38 */
          UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x68),0);
                    /* catch() { ... } // from try @ 02cc75e0 with catch @ 02cc7e3c
                       catch() { ... } // from try @ 02cc7dd4 with catch @ 02cc7e3c */
                    /* catch() { ... } // from try @ 02cc75b8 with catch @ 02cc7e40 */
                    /* catch() { ... } // from try @ 02cc759c with catch @ 02cc7e44
                       catch() { ... } // from try @ 02cc7dd0 with catch @ 02cc7e44 */
          if ((plVar2 != (long *)0x0) && (plVar2[6] != 0)) {
                    /* catch() { ... } // from try @ 02cc7590 with catch @ 02cc7e48
                       catch() { ... } // from try @ 02cc7dcc with catch @ 02cc7e48 */
                    /* catch() { ... } // from try @ 02cc7548 with catch @ 02cc7e4c
                       catch() { ... } // from try @ 02cc7dc8 with catch @ 02cc7e4c */
                    /* catch() { ... } // from try @ 02cc7700 with catch @ 02cc7e50 */
                    /* catch() { ... } // from try @ 02cc7a44 with catch @ 02cc7e54 */
            UnityEngine_RectTransform__set_sizeDelta_5872f2c
                      (fVar9 * in_s3,fVar8 * in_s3,plVar2[6],0);
                    /* catch() { ... } // from try @ 02cc7a18 with catch @ 02cc7e58 */
                    /* catch() { ... } // from try @ 02cc7a08 with catch @ 02cc7e5c */
                    /* catch() { ... } // from try @ 02cc79f4 with catch @ 02cc7e60 */
            _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
                      (plVar2,param_2);
            return plVar2;
                    /* catch() { ... } // from try @ 02cc7dbc with catch @ 02cc7e64 */
          }
        }
      }
    }
    else if (iVar1 == 9) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__TryGetAvatarIDAndFrameID_2bc7f34
                (param_1,param_2,&uStack_48,&uStack_50);
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                     (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x4be,
                                      *(undefined8 *)(param_1 + 0x68),0,0,0,0,
                                      *(undefined8 *)PTR_DAT_0607f470), plVar2 != (long *)0x0)) {
        lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                          (plVar2,*(undefined8 *)PTR_DAT_0606f178);
                    /* try { // try from 02cc7bb4 to 02dc7bc3 has its CatchHandler @ 02cc7e7c */
        if (cRam000000000646d45d == '\0') {
                    /* try { // try from 02cc7bc8 to 02dc7bd7 has its CatchHandler @ 02cc7e78 */
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
                    /* try { // try from 02cc7bd8 to 02dc7bdf has its CatchHandler @ 02cc7e74 */
        if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 02cc7be4 to 02dc7bef has its CatchHandler @ 02cc7e70 */
                    /* try { // try from 02cc7bf4 to 02dc7bff has its CatchHandler @ 02cc7e90 */
          fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
          fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
          UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x68),0);
          if (lVar3 != 0) {
                    /* try { // try from 02cc7c0c to 02dc7c17 has its CatchHandler @ 02cc7e88 */
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar9 * in_s3,fVar8 * in_s3,lVar3,0);
                    /* try { // try from 02cc7c18 to 02dc7ca3 has its CatchHandler @ 02cc7404 */
            lVar3 = UnityEngine_Component__get_transform_58657bc(plVar2,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar3 != 0) {
              puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
              UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar3,0);
              (**(code **)(*plVar2 + 0x1f8))
                        (plVar2,uStack_48,uStack_50,0,*(undefined8 *)(*plVar2 + 0x200));
              return plVar2;
            }
          }
        }
      }
    }
    else {
                    /* catch() { ... } // from try @ 02cc7db4 with catch @ 02cc7e68 */
                    /* catch() { ... } // from try @ 02cc763c with catch @ 02cc7e6c */
                    /* catch() { ... } // from try @ 02cc7be4 with catch @ 02cc7e70 */
                    /* catch() { ... } // from try @ 02cc7bd8 with catch @ 02cc7e74 */
                    /* catch() { ... } // from try @ 02cc7bc8 with catch @ 02cc7e78 */
                    /* catch() { ... } // from try @ 02cc7bb4 with catch @ 02cc7e7c */
                    /* catch() { ... } // from try @ 02cc7db0 with catch @ 02cc7e80 */
      lVar7 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
                    /* catch() { ... } // from try @ 02cc78a4 with catch @ 02cc7e84 */
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* catch() { ... } // from try @ 02cc7c0c with catch @ 02cc7e88
                       catch() { ... } // from try @ 02cc7db8 with catch @ 02cc7e88 */
      if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02cc7a64 with catch @ 02cc7e8c */
                    /* catch() { ... } // from try @ 02cc77c0 with catch @ 02cc7e90
                       catch() { ... } // from try @ 02cc7964 with catch @ 02cc7e90
                       catch() { ... } // from try @ 02cc7b24 with catch @ 02cc7e90
                       catch() { ... } // from try @ 02cc7bf4 with catch @ 02cc7e90 */
        UnityEngine_Transform__get_position_5873c08(lVar3,0);
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
                    /* try { // try from 02cc7ea8 to 02dc7ebf has its CatchHandler @ 02cc7f9c */
        if (lVar7 != 0) {
          uStack_90 = 0;
                    /* try { // try from 02cc7ec0 to 02dc7f8b has its CatchHandler @ 02cc7404 */
          uStack_98 = 0;
          uStack_a0 = 0;
          uStack_b8 = 0;
          uStack_c0 = 0;
          uStack_b0 = 0;
          plVar2 = (long *)_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                                     (lVar7,2,param_2,*(undefined8 *)(param_1 + 0x68),&uStack_a0,
                                      &uStack_c0,0);
          return plVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

