/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$GetAvatarRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__GetAvatarRewardPoolObject (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o* avatarID, System_String_o* frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$GetAvatarRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__GetAvatarRewardPoolObject
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o*
   avatarID, System_String_o* frameID, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__GetAvatarRewardPoolObject_2afeef0
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  float in_s3;
  float fVar11;
  float fVar12;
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
  undefined4 uStack_58;
  
  puVar2 = PTR_DAT_060723e8;
  puVar8 = &uStack_b0;
  if ((bRam000000000646e946 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607d620);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_0607d628);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_0607d630);
    bRam000000000646e946 = 1;
  }
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
     (lVar3 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x28), lVar3 != 0)) {
    lVar10 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    uVar4 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
    if ((lVar10 != 0) &&
       (lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (lVar10,0x4c1,uVar4,0,0,0,0,*(undefined8 *)PTR_DAT_0607d620), lVar3 != 0))
    {
      lVar10 = UnityEngine_Component__GetComponent_object__3103db0
                         (lVar3,*(undefined8 *)PTR_DAT_0606f178);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      fVar11 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar12 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_RewardView_2afd680
                        (param_1);
      if ((lVar5 != 0) &&
         (plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(lVar5,0),
         plVar6 != (long *)0x0)) {
        if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
        if (lVar10 != 0) {
          UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar11 * in_s3,fVar12 * in_s3,lVar10,0);
          lVar10 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar10 != 0) {
            puVar9 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar9,puVar9[1],puVar9[2],lVar10,0);
            if (*(char *)(param_1 + 0x100) == '\0') {
              uStack_98 = 0;
              uStack_90 = 0;
              uStack_88 = 0;
              puVar7 = &uStack_98;
              uStack_b0 = 0;
              uStack_a8 = 0;
              uVar4 = *(undefined8 *)PTR_DAT_0606e300;
              uStack_a0 = 0;
            }
            else {
              if (param_2 == 0) goto LAB_02bff194;
              puVar7 = &uStack_68;
              puVar8 = &uStack_80;
              puVar1 = (undefined8 *)PTR_DAT_0607d628;
              if (*(int *)(param_2 + 0x10) != 9) {
                puVar1 = (undefined8 *)PTR_DAT_0607d630;
              }
              uVar4 = *puVar1;
              uStack_68 = 0;
              uStack_60 = 0;
              uStack_58 = 0;
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
            }
            _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize_29a9634
                      (lVar3,param_3,param_4,puVar7,puVar8,uVar4,0,0);
            return lVar3;
          }
        }
      }
    }
  }
LAB_02bff194:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

