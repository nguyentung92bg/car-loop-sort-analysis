/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$CreateCustomContentArea<object>
Il2CppObject* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__CreateCustomContentArea_object_ (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, int32_t objectType, const MethodInfo_311FD38* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$CreateCustomContentArea<object>
   Il2CppObject*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__CreateCustomContentArea_object_
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, int32_t
   objectType, const MethodInfo_311FD38* method); */

long * _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__CreateCustomContentArea_object__311fd38
                 (long param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060964e0);
    FUN_028c25b8(PTR_DAT_06080ab8);
    FUN_028c25b8(PTR_DAT_06071438);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
      (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                  (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),param_2,
                                   *(undefined8 *)(param_1 + 0x80),0,0,0,0,
                                   **(undefined8 **)(param_3 + 0x38)), plVar2 != (long *)0x0)) &&
     (*(long *)(param_1 + 0x78) != 0)) {
    lVar6 = plVar2[5];
    if (*(int *)(*(long *)(param_1 + 0x78) + 0x18) == 0) {
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      uVar7 = **(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    }
    else {
      uVar7 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_NextCustomContentAreaPosition_2b933d0
                        (param_1,0);
    }
    if (lVar6 != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(uVar7,lVar6,0);
      (**(code **)(*plVar2 + 0x208))(plVar2,*(undefined8 *)(*plVar2 + 0x210));
      lVar6 = *(long *)(param_1 + 0x78);
      if (lVar6 != 0) {
        lVar3 = *(long *)(lVar6 + 0x10);
        lVar5 = *(long *)PTR_DAT_060964e0;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            plVar4 = (long *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
            *plVar4 = (long)plVar2;
            thunk_FUN_028d9024(plVar4,plVar2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar6,plVar2,
                       *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          }
          return plVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

