/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.BottomBar$$CreateCustomContentArea<object>
Il2CppObject* _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__CreateCustomContentArea_object_ (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar_o* __this, int32_t objectType, const MethodInfo_30FB994* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.BottomBar$$CreateCustomContentArea<object>
   Il2CppObject*
   _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__CreateCustomContentArea_object_
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar_o* __this, int32_t objectType, const
   MethodInfo_30FB994* method); */

long * _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__CreateCustomContentArea_object__30fb994
                 (long param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071438);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
     (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                 (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),param_2,
                                  *(undefined8 *)(param_1 + 0x58),0,0,0,0,
                                  **(undefined8 **)(param_3 + 0x38)), plVar2 != (long *)0x0)) {
    lVar3 = plVar2[5];
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar1 = PTR_DAT_0606f198;
    if (lVar3 != 0) {
      UnityEngine_RectTransform__set_anchorMin_5872bd8
                (**(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8),
                 (*(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8))[1],lVar3,0);
      lVar3 = plVar2[5];
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      if (lVar3 != 0) {
        UnityEngine_RectTransform__set_anchorMax_5872cf4
                  (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),
                   *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10),lVar3,0);
        if (plVar2[5] != 0) {
          UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0x3f000000,plVar2[5],0);
          lVar3 = plVar2[5];
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
            cRam000000000646d32b = '\x01';
          }
          puVar1 = PTR_DAT_0606f2f8;
          if (lVar3 != 0) {
            UnityEngine_RectTransform__set_offsetMin_587323c
                      (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                       (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar3,0);
            lVar3 = plVar2[5];
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            if (lVar3 != 0) {
              UnityEngine_RectTransform__set_offsetMax_58733d0
                        (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                         (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar3,0);
              (**(code **)(*plVar2 + 0x208))(plVar2,*(undefined8 *)(*plVar2 + 0x210));
              return plVar2;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

