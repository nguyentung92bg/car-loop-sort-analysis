/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$CreateDuplicateCardPackUI
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CreateDuplicateCardPackUI (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* cardPackUI, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$CreateDuplicateCardPackUI
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CreateDuplicateCardPackUI
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* cardPackUI, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CreateDuplicateCardPackUI_2bb8e78
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060723e8;
  if ((bRam000000000646eff5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646eff5 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    uVar2 = UnityEngine_Component__get_transform_58657bc(**(long **)(*(long *)puVar1 + 0xb8),0);
    if (((lVar5 != 0) &&
        (lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                           (lVar5,0x573,uVar2,0,0,0,0,*(undefined8 *)PTR_DAT_0607d648), param_2 != 0
        )) && (lVar5 != 0)) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
                (lVar5,*(undefined8 *)(param_2 + 0x28));
      if (*(long *)(param_2 + 0x30) != 0) {
        UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_2 + 0x30),0);
        if (*(long *)(lVar5 + 0x30) != 0) {
          UnityEngine_RectTransform__set_sizeDelta_5872f2c(*(long *)(lVar5 + 0x30),0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(lVar5,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0);
          if ((lVar4 != 0) && (UnityEngine_Transform__get_position_5873c08(lVar4,0), lVar3 != 0)) {
            UnityEngine_Transform__set_position_5873ca8(lVar3,0);
            _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TakeInCardPackUI_2bb8fd8
                      (param_1,lVar5);
            return lVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

