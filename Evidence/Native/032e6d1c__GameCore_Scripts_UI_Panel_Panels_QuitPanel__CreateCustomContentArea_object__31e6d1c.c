/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$CreateCustomContentArea<object>
Il2CppObject* _GameCore_Scripts_UI_Panel_Panels_QuitPanel__CreateCustomContentArea_object_ (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t objectType, const MethodInfo_31E6D1C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$CreateCustomContentArea<object>
   Il2CppObject* _GameCore_Scripts_UI_Panel_Panels_QuitPanel__CreateCustomContentArea_object_
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t objectType, const
   MethodInfo_31E6D1C* method); */

long * _GameCore_Scripts_UI_Panel_Panels_QuitPanel__CreateCustomContentArea_object__31e6d1c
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
  if ((((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
       (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),param_2,
                                    *(undefined8 *)(param_1 + 0x60),0,0,0,0,
                                    **(undefined8 **)(param_3 + 0x38)), plVar2 != (long *)0x0)) &&
      (*(long *)(param_1 + 0x50) != 0)) && (plVar2[4] != 0)) {
    uVar7 = 0x3f800000;
    if (*(int *)(*(long *)(param_1 + 0x50) + 0x18) != 0) {
      uVar7 = 0;
    }
    UnityEngine_CanvasGroup__set_alpha_5aaecf4(uVar7,plVar2[4],0);
    lVar6 = plVar2[5];
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    if (lVar6 != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                 (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar6,0);
      (**(code **)(*plVar2 + 0x208))(plVar2,*(undefined8 *)(*plVar2 + 0x210));
      lVar6 = *(long *)(param_1 + 0x50);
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

