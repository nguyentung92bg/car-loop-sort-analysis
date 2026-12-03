/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.HeaderContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_315DA70* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.HeaderContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_315DA70* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize___Il2CppFullySharedGenericType__315da70
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0607cff8);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060713b0);
    plVar7 = *(long **)(param_4 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar7 = *(long **)(param_4 + 0x38);
    }
  }
  lVar4 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar7 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar7 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar4,param_3);
  plVar7 = (long *)thunk_FUN_02879f80(*plVar7,lVar4);
  if (plVar7 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607cff8 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
       (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607cff8)) {
      if ((*(byte *)(*(long *)(*(long *)(param_4 + 0x38) + 8) + 0x135) & 1) == 0) {
        FUN_028afd50();
      }
      lVar4 = thunk_FUN_0287a350();
      (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x10))();
      *(long *)(param_1 + 0x28) = (long)plVar7;
      thunk_FUN_028d9024((long *)(param_1 + 0x28),plVar7);
      if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) &&
         (lVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                             *(undefined8 *)PTR_DAT_06074708), lVar4 != 0)) {
        plVar7 = (long *)(lVar4 + 0x10);
        *plVar7 = lVar5;
        thunk_FUN_028d9024(plVar7,lVar5);
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x100), lVar5 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
          if (*plVar7 != 0) {
            iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                              (*plVar7,0);
            lVar5 = *(long *)(param_1 + 0x38);
            if (lVar5 != 0) {
              if (iVar3 == 0) {
                UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar5,0,0);
                goto LAB_0325dc88;
              }
              UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar5,1,0);
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
                uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                UnityEngine_Events_UnityAction___ctor_587b6fc
                          (uVar6,lVar4,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x18),0);
                if (lVar5 != 0) {
                  UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
                  goto LAB_0325dc88;
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_0325dc88:
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

