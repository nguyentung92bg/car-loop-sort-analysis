/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$GetAvatarRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__GetAvatarRewardPoolObject (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, System_String_o* avatarID, System_String_o* frameID, float rectSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$GetAvatarRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__GetAvatarRewardPoolObject
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   System_String_o* avatarID, System_String_o* frameID, float rectSize, const MethodInfo* method);
    */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__GetAvatarRewardPoolObject_2bd3888
               (float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  puVar1 = PTR_DAT_060723e8;
  if ((bRam000000000646f09f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607d620);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f09f = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28), lVar2 != 0)) {
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    uVar3 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
    if ((lVar5 != 0) &&
       (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (lVar5,0x4c1,uVar3,0,0,0,0,*(undefined8 *)PTR_DAT_0607d620), lVar2 != 0))
    {
      lVar5 = UnityEngine_Component__GetComponent_object__3103db0
                        (lVar2,*(undefined8 *)PTR_DAT_0606f178);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      if (lVar5 != 0) {
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * param_1,
                   *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * param_1,lVar5,0);
        lVar5 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar1 = PTR_DAT_0606e300;
        if (lVar5 != 0) {
          puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar5,0);
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize_29a9634
                    (lVar2,param_3,param_4,&uStack_58,&uStack_70,*(undefined8 *)puVar1,0,0);
          return lVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

