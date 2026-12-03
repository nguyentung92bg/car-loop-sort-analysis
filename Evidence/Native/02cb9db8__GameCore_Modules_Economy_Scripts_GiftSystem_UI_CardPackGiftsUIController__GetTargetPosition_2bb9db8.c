/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$GetTargetPosition
UnityEngine_Vector3_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__GetTargetPosition (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, int32_t cardIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$GetTargetPosition
   UnityEngine_Vector3_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__GetTargetPosition
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, int32_t
   cardIndex, const MethodInfo* method); */

undefined4
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__GetTargetPosition_2bb9db8
          (long param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if (*(long *)(param_1 + 0x88) != 0) {
    lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x88),0);
    if ((lVar1 != 0) &&
       (lVar1 = UnityEngine_Transform__GetChild_587594c(lVar1,param_2,0), lVar1 != 0)) {
      uStack_28 = 0;
      uStack_30 = 0;
      if (pcRam0000000006480df8 == (code *)0x0) {
        pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
      }
      (*pcRam0000000006480df8)(lVar1,&uStack_30);
      return (undefined4)uStack_30;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

